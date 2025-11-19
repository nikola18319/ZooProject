#include "ZooManager.h"
#include "Lion.h"
#include "Elephant.h"
#include "Giraffe.h"
#include <iostream>
#include <fstream>
#include <sstream>

class ZooManagerImpl : public ZooManager {
private:
    std::vector<Animal*> animals;

public:
    void addAnimal(Animal* animal) override {
        animals.push_back(animal);
    }

    bool removeAnimal(const std::string& name) override {
        for (auto it = animals.begin(); it != animals.end(); ++it) {
            if ((*it)->getName() == name) {
                Animal* removedAnimal = *it;
                animals.erase(it);
                
                std::cout << "\nRemoved Animal: " << removedAnimal->getName() << std::endl;
                removedAnimal->displayInfo();
                
                delete removedAnimal;
                return true;
            }
        }
        return false;
    }

    void displayAllAnimals() const override {
        if (animals.empty()) {
            std::cout << "No animals in the zoo.\n";
            return;
        }
        
        for (const auto& animal : animals) {
            animal->displayInfo();
            std::cout << "-------------------\n";
        }
    }

    void saveToFile(const std::string& filename) const override {
        std::ofstream file(filename);
        if (!file.is_open()) {
            std::cerr << "Error: Could not open file " << filename << " for writing.\n";
            return;
        }

        for (const auto& animal : animals) {
            file << animal->getType() << ","
                 << animal->getName() << ","
                 << animal->getAge() << ","
                 << animal->getArrivalDate() << ","
                 << animal->getDepartureDate() << "\n";
        }

        file.close();
        std::cout << "Data saved to " << filename << " successfully.\n";
    }

    void loadFromFile(const std::string& filename) override {
        std::ifstream file(filename);
        if (!file.is_open()) {
            std::cerr << "Error: Could not open file " << filename << " for reading.\n";
            return;
        }

        // Clear existing animals
        for (auto animal : animals) {
            delete animal;
        }
        animals.clear();

        std::string line;
        while (std::getline(file, line)) {
            std::stringstream ss(line);
            std::string type, name, ageStr, arrivalDate, departureDate;
            
            if (std::getline(ss, type, ',') &&
                std::getline(ss, name, ',') &&
                std::getline(ss, ageStr, ',') &&
                std::getline(ss, arrivalDate, ',') &&
                std::getline(ss, departureDate, ',')) {
                
                Animal* animal = nullptr;
                int age = std::stoi(ageStr);
                
                if (type == "Lion") {
                    animal = new Lion(name, age);
                } else if (type == "Elephant") {
                    animal = new Elephant(name, age);
                } else if (type == "Giraffe") {
                    animal = new Giraffe(name, age);
                }
                
                if (animal) {
                    animal->setArrivalDate(arrivalDate);
                    animal->setDepartureDate(departureDate);
                    animals.push_back(animal);
                }
            }
        }

        file.close();
        std::cout << "Data loaded from " << filename << " successfully.\n";
    }

    ~ZooManagerImpl() {
        for (auto animal : animals) {
            delete animal;
        }
    }
};

// Имплементация на фабричната функция
ZooManager* ZooManager::createZooManager() {
    return new ZooManagerImpl();
}