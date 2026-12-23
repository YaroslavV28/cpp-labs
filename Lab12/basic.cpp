#include <iostream>
#include <cstdlib>

int main() {
    std::system("chcp 65001");

    int size;
    int number;
    int count = 0;

    std::cout << "Введите размер массива: ";
    std::cin >> size;

    if (std::cin.fail() || size <= 0) {
        std::cout << "Некорректный размер.";
        return 1;
    }

    int* arr = new int[size]; // Выделяем память для динамического массива

    std::cout << "Введите элементы массива: ";

    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];

        if (std::cin.fail()) {
            delete[] arr; // Освобождаем память перед завершением программы
            std::cout << "Ошибка ввода.";
            return 1;
        }
    }

    std::cout << "Введите число для сравнения: ";
    std::cin >> number;

    if (std::cin.fail()) {
        delete[] arr;
        std::cout << "Ошибка ввода.";
        return 1;
    }

    for (int i = 0; i < size; i++) {
        if (arr[i] < number) {
            count++; // Считаем элементы, которые меньше заданного числа
        }
    }

    std::cout << "Количество элементов: " << count;

    delete[] arr; // Освобождаем выделенную память
    arr = nullptr; // Обнуляем указатель после удаления массива

    return 0;
}