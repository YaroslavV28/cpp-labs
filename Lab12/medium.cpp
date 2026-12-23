#include <iostream>
#include <cstdlib>

int main() {
    std::system("chcp 65001");

    int size;
    int count = 0;

    std::cout << "Введите размер массива: ";
    std::cin >> size;

    if (std::cin.fail() || size <= 0) {
        std::cout << "Некорректный размер.";
        return 1;
    }

    int* arr = new int[size]; // Создаём динамический массив

    std::cout << "Введите элементы массива: ";

    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];

        if (std::cin.fail()) {
            delete[] arr;
            std::cout << "Ошибка ввода.";
            return 1;
        }
    }

    for (int i = 0; i < size; i++) {
        bool repeated = false; // Изначально считаем, что число не повторялось

        for (int j = 0; j < i; j++) { // Проверяем все предыдущие элементы
            if (arr[i] == arr[j]) {
                repeated = true; // Такое число уже встречалось
                break;
            }
        }

        if (!repeated) {
            count++; // Увеличиваем счётчик, если число встретилось впервые
        }
    }

    std::cout << "Количество различных элементов: " << count;

    delete[] arr; // Освобождаем динамическую память
    arr = nullptr;

    return 0;
}