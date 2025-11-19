#ifndef ELEPHANT_H
#define ELEPHANT_H

#include "Animal.h"
#include <iostream>

class Elephant : public Animal {
private:
    std::string name;
    int age;

public:
    Elephant(const std::string& name, int age);

    void setArrivalDate(const std::string& date) override;
    void setDepartureDate(const std::string& date) override;
    void displayTimeline() const override;

    void makeSound() const override;
    void displayInfo() const override;
    double foodCost() const override;
    double medicalCost() const override;
    std::string getName() const override;
    std::string getType() const override { return "Elephant"; }
    int getAge() const override { return age; }
};

#endif // ELEPHANT_H