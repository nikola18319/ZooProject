#include "Lion.h"

Lion::Lion(const std::string& name, int age) : name(name), age(age) {}

void Lion::makeSound() const {
    std::cout << "Roar!" << std::endl;
}

void Lion::displayInfo() const {
    std::cout << "Lion: " << name << ", Age: " << age << std::endl;
    displayTimeline();
    std::cout << "Food cost: " << foodCost() << " BGN\n";
    std::cout << "Medical cost: " << medicalCost() << " BGN\n";
}

double Lion::foodCost() const {
    return 20.0;  // примерен разход за храна
}

double Lion::medicalCost() const {
    return 10.0;  // примерен медицински разход
}

std::string Lion::getName() const {
    return name;  // връща името на лъва
}

void Lion::setArrivalDate(const std::string& date) {
    arrivalDate = date;
}

void Lion::setDepartureDate(const std::string& date) {
    departureDate = date;
}

void Lion::displayTimeline() const {
    std::cout << "Arrival Date: " << arrivalDate << ", Departure Date: " << departureDate << std::endl;
}
