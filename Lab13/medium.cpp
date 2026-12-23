#include <iostream>
#include <cstdlib>
#include <cmath>

class Complex {
private:
    double re; // Действительная часть
    double im; // Мнимая часть

public:
    void set(double re, double im) {
        this->re = re; // this указывает на текущий объект
        this->im = im;
    }

    double getRe() {
        return re;
    }

    double getIm() {
        return im;
    }

    void print() {
        if (im >= 0) {
            std::cout << re << " + " << im << "i\n";
        } else {
            std::cout << re << " - " << -im << "i\n";
        }
    }

    Complex add(Complex other) { // Принимаем другой объект класса
        Complex result;
        result.set(re + other.re, im + other.im);
        return result;
    }

    Complex subtract(Complex other) {
        Complex result;
        result.set(re - other.re, im - other.im);
        return result;
    }

    Complex multiply(Complex other) {
        Complex result;

        double a = re * other.re - im * other.im; // Действительная часть произведения
        double b = re * other.im + im * other.re; // Мнимая часть произведения

        result.set(a, b);
        return result;
    }

    double abs() {
        return std::sqrt(re * re + im * im); // Модуль комплексного числа
    }
};

int main() {
    std::system("chcp 65001");

    Complex a, b, result; // Создаём три объекта класса
    double re, im;

    std::cout << "Введите действительную и мнимую части первого числа: ";
    std::cin >> re >> im;

    if (std::cin.fail()) {
        std::cout << "Ошибка ввода.";
        return 1;
    }

    a.set(re, im);

    std::cout << "Введите действительную и мнимую части второго числа: ";
    std::cin >> re >> im;

    if (std::cin.fail()) {
        std::cout << "Ошибка ввода.";
        return 1;
    }

    b.set(re, im);

    std::cout << "Первое число: ";
    a.print();

    std::cout << "Второе число: ";
    b.print();

    result = a.add(b); // Сохраняем результат сложения в объект result
    std::cout << "Сумма: ";
    result.print();

    result = a.subtract(b);
    std::cout << "Разность: ";
    result.print();

    result = a.multiply(b);
    std::cout << "Произведение: ";
    result.print();

    std::cout << "Модуль первого числа: " << a.abs() << "\n";
    std::cout << "Модуль второго числа: " << b.abs() << "\n";

    return 0;
}