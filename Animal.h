#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>

// Клас за разходи (Cost)
class Cost {
public:
    virtual double foodCost() const = 0;
    virtual double medicalCost() const = 0;
    virtual ~Cost() = default;
};

// Клас за времевата линия на животното
class AnimalTimeline {
protected:
    std::string arrivalDate;
    std::string departureDate;

public:
    virtual void setArrivalDate(const std::string& date) = 0;
    virtual void setDepartureDate(const std::string& date) = 0;
    virtual void displayTimeline() const = 0;
    
    std::string getArrivalDate() const { return arrivalDate; }
    std::string getDepartureDate() const { return departureDate; }
};

// Основен абстрактен клас за животни
class Animal : public Cost, public AnimalTimeline {
public:
    virtual void makeSound() const = 0;
    virtual void displayInfo() const = 0;
    virtual std::string getName() const = 0;
    virtual std::string getType() const = 0;
    virtual int getAge() const = 0;
    virtual ~Animal() = default;
};

#endif // ANIMAL_H