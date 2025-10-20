#ifndef TELEVISION_H
#define TELEVISION_H

#include "product.h"

class Television : public Product {
private:
    double screenSize;
    std::string resolution;

public:
    Television(const std::string& brand, double price, double screenSize, const std::string& resolution);

    // Геттеры
    double getScreenSize() const;
    std::string getResolution() const;

    // Сеттеры
    void setScreenSize(double size);
    void setResolution(const std::string& res);

    // Переопределение виртуальных методов
    void displayInfo() const override;
    std::string getType() const override;

    // Собственные методы
    void changeResolution(const std::string& newResolution);
};

#endif
