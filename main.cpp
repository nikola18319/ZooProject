#include <iostream>
#include <limits>
#include "Lion.h"
#include "Elephant.h"
#include "Giraffe.h"
#include "ZooManager.h"


void displayMenu();
void addAnimalMenu(ZooManager* zoo);
void removeAnimalMenu(ZooManager* zoo);

int main() {
    ZooManager* zoo = ZooManager::createZooManager();
    int choice;
    const std::string filename = "zoo_data.txt";

    zoo->loadFromFile(filename);

    do {
        displayMenu();
        std::cin >> choice;
        
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                addAnimalMenu(zoo);
                zoo->saveToFile(filename);
                break;
            case 2:
                removeAnimalMenu(zoo);
                zoo->saveToFile(filename);
                break;
            case 3:
                zoo->displayAllAnimals();
                break;
            case 4:
                zoo->saveToFile(filename);
                break;
            case 5:
                zoo->loadFromFile(filename);
                break;
            case 6:
                std::cout << "Exiting Zoo management. Goodbye!\n";
                break;
            default:
                std::cout << "Invalid operation! Please try again.\n";
        }
    } while (choice != 6);

    delete zoo;
    return 0;
}

void displayMenu() {
    std::cout << "\n===== Zoo management =====\n";
    std::cout << "1. Add animal\n";
    std::cout << "2. Remove animal\n";
    std::cout << "3. Show all animals\n";
    std::cout << "4. Save in file\n";
    std::cout << "5. Load from file\n";
    std::cout << "6. Exit\n";
    std::cout << "Choose an option: ";
}

void addAnimalMenu(ZooManager* zoo) {
    std::string name, arrivalDate, departureDate;
    int age, type;

    std::cout << "\nChoose animal type:\n";
    std::cout << "1. Lion\n";
    std::cout << "2. Elephant\n";
    std::cout << "3. Giraffe\n";
    std::cout << "Choose type: ";
    std::cin >> type;
    std::cin.ignore();

    std::cout << "Enter animal name: ";
    std::getline(std::cin, name);
    
    std::cout << "Enter animal age: ";
    std::cin >> age;
    std::cin.ignore();
    
    std::cout << "Enter arrival date (YYYY-MM-DD): ";
    std::getline(std::cin, arrivalDate);
    
    std::cout << "Enter departure date (YYYY-MM-DD): ";
    std::getline(std::cin, departureDate);

    Animal* animal = nullptr;
    switch (type) {
        case 1:
            animal = new Lion(name, age);
            break;
        case 2:
            animal = new Elephant(name, age);
            break;
        case 3:
            animal = new Giraffe(name, age);
            break;
        default:
            std::cout << "Invalid animal type!\n";
            return;
    }

    if (animal) {
        animal->setArrivalDate(arrivalDate);
        animal->setDepartureDate(departureDate);
        zoo->addAnimal(animal);
        std::cout << "Animal added successfully!\n";
    }
}

void removeAnimalMenu(ZooManager* zoo) {
    std::string name;
    std::cout << "Enter animal name for removal: ";
    std::getline(std::cin, name);
    
    if (!zoo->removeAnimal(name)) {
        std::cout << "Animal not found.\n";
    }
}