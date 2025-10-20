#ifndef REFRIGERATOR_H
#define REFRIGERATOR_H

#include "product.h"

class Refrigerator : public Product {
private:
    double volume;
    int numberOfDoors;

public:
    Refrigerator(const std::string& brand, double price, double volume, int numberOfDoors);

    // Геттеры
    double getVolume() const;
    int getNumberOfDoors() const;

    // Сеттеры
    void setVolume(double vol);
    void setNumberOfDoors(int doors);

    // Переопределение виртуальных методов
    void displayInfo() const override;
    std::string getType() const override;

    // Собственные методы
    void increaseVolume(double additionalVolume);
};

#endif
