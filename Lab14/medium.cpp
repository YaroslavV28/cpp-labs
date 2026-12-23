#include <iostream>
#include <cstdlib>

class Temperature {
private:
    double celsius;

public:
    Temperature() { // Конструктор по умолчанию
        celsius = 0;
        std::cout << "Вызван конструктор по умолчанию\n";
    }

    Temperature(double celsius) { // Конструктор с параметром
        this->celsius = celsius;
        std::cout << "Создан объект Temperature\n";
    }

    Temperature(const Temperature& other) { // Конструктор копирования
        celsius = other.celsius;
        std::cout << "Вызван конструктор копирования\n";
    }

    void setCelsius(double celsius) {
        this->celsius = celsius;
    }

    void setFahrenheit(double fahrenheit) {
        celsius = (fahrenheit - 32) * 5 / 9;
    }

    double getCelsius() {
        return celsius;
    }

    double getFahrenheit() {
        return celsius * 9 / 5 + 32;
    }

    void print() {
        std::cout << "Цельсий: " << getCelsius() << "\n";
        std::cout << "Фаренгейт: " << getFahrenheit() << "\n";
    }

    ~Temperature() { // Деструктор
        std::cout << "Удалён объект: " << celsius << "\n";
    }
};

void show(Temperature temp) { // Передача по значению вызывает копирование
    temp.print();
}

int main() {
    std::system("chcp 65001");

    Temperature a;
    Temperature b(25);
    Temperature c = b; // Создаём копию объекта b

    a.setCelsius(10);
    c.setCelsius(30); // Изменяем копию, не затрагивая оригинал

    std::cout << "\nПервый объект:\n";
    a.print();

    std::cout << "\nОригинал:\n";
    b.print();

    std::cout << "\nКопия:\n";
    c.print();

    std::cout << "\nПередача объекта в функцию:\n";
    show(b);

    return 0;
}