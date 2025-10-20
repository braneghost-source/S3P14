#include "television.h"
#include <iostream>

Television::Television(const std::string& brand, double price, double screenSize, const std::string& resolution)
    : Product(brand, price), screenSize(screenSize), resolution(resolution) {}

double Television::getScreenSize() const {
    return screenSize;
}

std::string Television::getResolution() const {
    return resolution;
}

void Television::setScreenSize(double size) {
    screenSize = size;
}

void Television::setResolution(const std::string& res) {
    resolution = res;
}

void Television::displayInfo() const {
    std::cout << "Телевизор: " << brand << ", Цена: " << price << " руб., "
              << "Диагональ: " << screenSize << "\", Разрешение: " << resolution;
}

std::string Television::getType() const {
    return "Телевизор";
}

void Television::changeResolution(const std::string& newResolution) {
    resolution = newResolution;
    std::cout << "Разрешение телевизора изменено на: " << newResolution << std::endl;
}
