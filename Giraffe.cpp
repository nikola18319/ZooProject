#include "Giraffe.h"

Giraffe::Giraffe(const std::string& name, int age) : name(name), age(age) {}

void Giraffe::makeSound() const {
    std::cout << "Humming!" << std::endl;
}

void Giraffe::displayInfo() const {
    std::cout << "Giraffe: " << name << ", Age: " << age << std::endl;
    displayTimeline();
    std::cout << "Food cost: " << foodCost() << " BGN\n";
    std::cout << "Medical cost: " << medicalCost() << " BGN\n";
}

double Giraffe::foodCost() const {
    return 15.0;  // примерен разход за храна
}

double Giraffe::medicalCost() const {
    return 5.0;  // примерен медицински разход
}

std::string Giraffe::getName() const {
    return name;  // връща името на жирафа
}

void Giraffe::setArrivalDate(const std::string& date) {
    arrivalDate = date;
}

void Giraffe::setDepartureDate(const std::string& date) {
    departureDate = date;
}

void Giraffe::displayTimeline() const {
    std::cout << "Arrival Date: " << arrivalDate << ", Departure Date: " << departureDate << std::endl;
}
