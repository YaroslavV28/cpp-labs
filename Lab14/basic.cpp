#include <iostream>
#include <cstdlib>
#include <string>

class Product {
private:
    std::string name;
    double price;
    int quantity;

public:
    Product() { // Конструктор по умолчанию
        name = "Без названия";
        price = 0;
        quantity = 0;
        std::cout << "Вызван конструктор по умолчанию\n";
    }

    Product(std::string name, double price, int quantity) { // Конструктор с параметрами
        this->name = name;
        this->price = price;
        this->quantity = quantity;
        std::cout << "Создан товар: " << name << "\n";
    }

    void set(std::string name, double price, int quantity) {
        this->name = name;
        this->price = price;
        this->quantity = quantity;
    }

    double totalCost() {
        return price * quantity;
    }

    void print() {
        std::cout << "Название: " << name << "\n";
        std::cout << "Цена: " << price << " руб.\n";
        std::cout << "Количество: " << quantity << "\n";
        std::cout << "Общая стоимость: " << totalCost() << " руб.\n";
    }

    ~Product() { // Деструктор вызывается при уничтожении объекта
        std::cout << "Удалён товар: " << name << "\n";
    }
};

int main() {
    std::system("chcp 65001");

    Product a; // Вызов конструктора по умолчанию
    Product b("Яблоко", 45, 2); // Вызов конструктора с параметрами

    a.set("Груша", 60, 3);

    a.print();
    std::cout << "\n";
    b.print();

    return 0;
}