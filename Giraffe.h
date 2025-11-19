#ifndef GIRAFFE_H
#define GIRAFFE_H

#include "Animal.h"
#include <iostream>

class Giraffe : public Animal {
private:
    std::string name;
    int age;

public:
    Giraffe(const std::string& name, int age);

    void setArrivalDate(const std::string& date) override;
    void setDepartureDate(const std::string& date) override;
    void displayTimeline() const override;

    void makeSound() const override;
    void displayInfo() const override;
    double foodCost() const override;
    double medicalCost() const override;
    std::string getName() const override;
    std::string getType() const override { return "Giraffe"; }
    int getAge() const override { return age; }
};

#endif // GIRAFFE_H