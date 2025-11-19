#ifndef ZOOMANAGER_H
#define ZOOMANAGER_H

#include <vector>
#include <string>
#include "Animal.h"

class ZooManager {
private:
    std::vector<Animal*> animals;

public:
    virtual void addAnimal(Animal* animal) = 0;
    virtual bool removeAnimal(const std::string& name) = 0;
    virtual void displayAllAnimals() const = 0;
    virtual void saveToFile(const std::string& filename) const = 0;
    virtual void loadFromFile(const std::string& filename) = 0;
    virtual ~ZooManager() = default;
    
    // Променете create() на createZooManager() ако предпочитате това име
    static ZooManager* createZooManager();
};

#endif // ZOOMANAGER_H