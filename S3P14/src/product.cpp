#include "product.h"
#include <iostream>

Product::Product(const std::string& brand, double price)
    : brand(brand), price(price) {}

std::string Product::getBrand() const {
    return brand;
}

double Product::getPrice() const {
    return price;
}

void Product::setBrand(const std::string& newBrand) {
    brand = newBrand;
}

void Product::setPrice(double newPrice) {
    price = newPrice;
}

void Product::displayInfo() const {
    std::cout << "Бренд: " << brand << ", Цена: " << price << " руб.";
}

std::string Product::getType() const {
    return "Товар";
}

void Product::applyDiscount(double percent) {
    if (percent > 0 && percent <= 100) {
        price = price * (1 - percent / 100);
    }
}
