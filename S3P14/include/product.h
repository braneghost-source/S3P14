#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>

class Product {
protected:
    std::string brand;
    double price;

public:
    Product(const std::string& brand, double price);
    virtual ~Product() = default;

    // Геттеры
    std::string getBrand() const;
    double getPrice() const;

    // Сеттеры
    void setBrand(const std::string& newBrand);
    void setPrice(double newPrice);

    // Виртуальные методы
    virtual void displayInfo() const;
    virtual std::string getType() const;

    // Обычные методы
    void applyDiscount(double percent);
};

#endif
