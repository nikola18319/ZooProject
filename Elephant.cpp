#include "Elephant.h"

Elephant::Elephant(const std::string& name, int age) : name(name), age(age) {}

void Elephant::makeSound() const {
    std::cout << "Trumpet!" << std::endl;
}

void Elephant::displayInfo() const {
    std::cout << "Elephant: " << name << ", Age: " << age << std::endl;
    displayTimeline();
    std::cout << "Food cost: " << foodCost() << " BGN\n";
    std::cout << "Medical cost: " << medicalCost() << " BGN\n";
}

double Elephant::foodCost() const {
    return 50.0;  // примерен разход за храна
}

double Elephant::medicalCost() const {
    return 30.0;  // примерен медицински разход
}

std::string Elephant::getName() const {
    return name;  // връща името на слона
}

void Elephant::setArrivalDate(const std::string& date) {
    arrivalDate = date;
}

void Elephant::setDepartureDate(const std::string& date) {
    departureDate = date;
}

void Elephant::displayTimeline() const {
    std::cout << "Arrival Date: " << arrivalDate << ", Departure Date: " << departureDate << std::endl;
}
