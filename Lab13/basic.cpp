#include <iostream>
#include <cstdlib>
#include <string>
#include <iomanip>

class Product {
private:
    std::string name;
    double price;
    int quantity;

public:

    void set(std::string newName, double newPrice, int newQuantity) {
        name = newName;
        price = newPrice;
        quantity = newQuantity;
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
};

int main() {
    // В Windows включаем UTF-8 для русских букв в консоли.
#ifdef _WIN32
    std::system("chcp 65001 > nul");
#endif

    std::string name;
    double price;
    int quantity;

    std::cout << "Введите название товара: ";
    std::getline(std::cin, name);
    std::cout << "Введите цену: ";
    std::cin >> price;
    std::cout << "Введите количество: ";
    std::cin >> quantity;

    if (std::cin.fail() || name.empty() || price < 0 || quantity < 0) {
        std::cout << "Некорректные данные.\n";
        return 1;
    }

    std::cout << std::fixed << std::setprecision(2);

    // Создаём объект класса и заполняем его поля через метод set().
    Product product;
    product.set(name, price, quantity);
    product.print();
    return 0;
}
