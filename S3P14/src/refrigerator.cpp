#include "refrigerator.h"
#include <iostream>

Refrigerator::Refrigerator(const std::string& brand, double price, double volume, int numberOfDoors)
    : Product(brand, price), volume(volume), numberOfDoors(numberOfDoors) {}

double Refrigerator::getVolume() const {
    return volume;
}

int Refrigerator::getNumberOfDoors() const {
    return numberOfDoors;
}

void Refrigerator::setVolume(double vol) {
    volume = vol;
}

void Refrigerator::setNumberOfDoors(int doors) {
    numberOfDoors = doors;
}

void Refrigerator::displayInfo() const {
    std::cout << "Холодильник: " << brand << ", Цена: " << price << " руб., "
              << "Объем: " << volume << " л, Количество дверей: " << numberOfDoors;
}

std::string Refrigerator::getType() const {
    return "Холодильник";
}

void Refrigerator::increaseVolume(double additionalVolume) {
    volume += additionalVolume;
    std::cout << "Объем холодильника увеличен на " << additionalVolume
              << " л. Новый объем: " << volume << " л" << std::endl;
}
