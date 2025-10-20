#include <iostream>
#include <string>
#include "product.h"
#include "television.h"
#include "refrigerator.h"

using namespace std;

// Константа для размера массива
const int MAX_PRODUCTS = 10;

// Функция для подсчета товаров заданной фирмы
int countProductsByBrand(Product* products[], int count, const string& brand) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        if (products[i]->getBrand() == brand) {
            result++;
        }
    }
    return result;
}

// Функция для отображения всех товаров
void displayAllProducts(Product* products[], int count) {
    if (count == 0) {
        cout << "Список товаров пуст." << endl;
        return;
    }

    cout << "\n=== СПИСОК ТОВАРОВ ===" << endl;
    for (int i = 0; i < count; i++) {
        cout << i + 1 << ". ";
        products[i]->displayInfo();
        cout << endl;
    }
    cout << "======================" << endl;
}

// Функция для изменения свойств товара
void modifyProduct(Product* products[], int count) {
    if (count == 0) {
        cout << "Список товаров пуст." << endl;
        return;
    }

    displayAllProducts(products, count);

    int index;
    cout << "Введите номер товара для изменения (1-" << count << "): ";
    cin >> index;

    if (index < 1 || index > count) {
        cout << "Неверный номер!" << endl;
        return;
    }

    Product* product = products[index - 1];

    cout << "\nВыбран товар: ";
    product->displayInfo();
    cout << endl;

    // Изменение общих свойств
    string newBrand;
    double newPrice;

    cout << "Введите новый бренд (текущий: " << product->getBrand() << "): ";
    cin >> newBrand;
    cout << "Введите новую цену (текущая: " << product->getPrice() << "): ";
    cin >> newPrice;

    product->setBrand(newBrand);
    product->setPrice(newPrice);

    // Изменение специфических свойств в зависимости от типа
    if (Television* tv = dynamic_cast<Television*>(product)) {
        double newSize;
        string newResolution;

        cout << "Введите новую диагональ (текущая: " << tv->getScreenSize() << "): ";
        cin >> newSize;
        cout << "Введите новое разрешение (текущее: " << tv->getResolution() << "): ";
        cin >> newResolution;

        tv->setScreenSize(newSize);
        tv->setResolution(newResolution);
    }
    else if (Refrigerator* fridge = dynamic_cast<Refrigerator*>(product)) {
        double newVolume;
        int newDoors;

        cout << "Введите новый объем (текущий: " << fridge->getVolume() << "): ";
        cin >> newVolume;
        cout << "Введите новое количество дверей (текущее: " << fridge->getNumberOfDoors() << "): ";
        cin >> newDoors;

        fridge->setVolume(newVolume);
        fridge->setNumberOfDoors(newDoors);
    }

    cout << "Товар успешно изменен!" << endl;
}

// Функция для добавления нового товара
void addProduct(Product* products[], int& count) {
    if (count >= MAX_PRODUCTS) {
        cout << "Достигнут максимальный размер массива!" << endl;
        return;
    }

    int choice;
    cout << "\nВыберите тип товара:" << endl;
    cout << "1. Телевизор" << endl;
    cout << "2. Холодильник" << endl;
    cout << "Ваш выбор: ";
    cin >> choice;

    string brand;
    double price;

    cout << "Введите бренд: ";
    cin >> brand;
    cout << "Введите цену: ";
    cin >> price;

    if (choice == 1) {
        double screenSize;
        string resolution;

        cout << "Введите диагональ экрана: ";
        cin >> screenSize;
        cout << "Введите разрешение: ";
        cin >> resolution;

        products[count] = new Television(brand, price, screenSize, resolution);
        count++;
    }
    else if (choice == 2) {
        double volume;
        int doors;

        cout << "Введите объем: ";
        cin >> volume;
        cout << "Введите количество дверей: ";
        cin >> doors;

        products[count] = new Refrigerator(brand, price, volume, doors);
        count++;
    }
    else {
        cout << "Неверный выбор!" << endl;
        return;
    }

    cout << "Товар успешно добавлен!" << endl;
}

int main() {
    Product* products[MAX_PRODUCTS];
    int productCount = 0;

    // Создание начальных объектов
    products[productCount++] = new Television("Samsung", 50000, 55, "4K");
    products[productCount++] = new Television("LG", 45000, 65, "8K");
    products[productCount++] = new Refrigerator("Samsung", 35000, 300, 2);
    products[productCount++] = new Refrigerator("Bosch", 40000, 250, 1);
    products[productCount++] = new Television("Sony", 60000, 48, "4K");

    int choice;
    string brandToSearch;

    do {
        cout << "\n=== МЕНЮ ===" << endl;
        cout << "1. Просмотреть все товары" << endl;
        cout << "2. Изменить товар" << endl;
        cout << "3. Добавить товар" << endl;
        cout << "4. Подсчитать товары по бренду" << endl;
        cout << "5. Выход" << endl;
        cout << "Выберите действие: ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayAllProducts(products, productCount);
                break;

            case 2:
                modifyProduct(products, productCount);
                break;

            case 3:
                addProduct(products, productCount);
                break;

            case 4:
                cout << "Введите бренд для поиска: ";
                cin >> brandToSearch;
                cout << "Количество товаров бренда '" << brandToSearch << "': "
                     << countProductsByBrand(products, productCount, brandToSearch) << endl;
                break;

            case 5:
                cout << "Выход из программы..." << endl;
                break;

            default:
                cout << "Неверный выбор!" << endl;
        }
    } while (choice != 5);

    // Очистка памяти
    for (int i = 0; i < productCount; i++) {
        delete products[i];
    }

    return 0;
}
