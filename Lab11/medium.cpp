#include <iostream>
#include <cstdlib>

bool isSorted(int* arr, int size) { // Функция принимает адрес массива и его размер
    if (arr == nullptr) { // Проверяем, не является ли указатель нулевым
        return false;
    }

    for (int i = 1; i < size; i++) { // Начинаем с 1, чтобы сравнивать элемент с предыдущим
        if (*(arr + i) < *(arr + i - 1)) { // Сравниваем значения элементов через указатели
            return false; 
        }
    }

    return true; // Если нарушений нет, массив отсортирован
}

int main() {
    std::system("chcp 65001");

    int arr[100];
    int size;

    std::cout << "Введите размер массива: ";
    std::cin >> size;

    if (std::cin.fail() || size < 1 || size > 100) { // Проверяем корректность размера массива
        std::cout << "Некорректный размер.";
        return 1;
    }

    std::cout << "Введите элементы массива: ";

    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];

        if (std::cin.fail()) {
            std::cout << "Ошибка ввода.";
            return 1;
        }
    }

    if (isSorted(arr, size)) { // Передаём адрес первого элемента и размер массива
        std::cout << "Массив отсортирован.";
    } else {
        std::cout << "Массив не отсортирован.";
    }

    return 0;
}