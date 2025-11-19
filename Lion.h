#ifndef LION_H
#define LION_H

#include "Animal.h"
#include <iostream>

class Lion : public Animal {
private:
    std::string name;
    int age;

public:
    Lion(const std::string& name, int age);

    void setArrivalDate(const std::string& date) override;
    void setDepartureDate(const std::string& date) override;
    void displayTimeline() const override;

    void makeSound() const override;
    void displayInfo() const override;
    double foodCost() const override;
    double medicalCost() const override;
    std::string getName() const override;
    std::string getType() const override { return "Lion"; }
    int getAge() const override { return age; }
};

#endif // LION_H