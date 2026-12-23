#include <iostream>
#include <cstdlib>

// ptr хранит адрес числа. *ptr — само число по этому адресу.
void cube(int* ptr) {
    if (ptr != nullptr) {
        *ptr = (*ptr) * (*ptr) * (*ptr);
    }
}

int main() {
    std::system("chcp 65001 > nul");


    int x;
    std::cout << "Введите целое число от -1000 до 1000: ";
    std::cin >> x;

    // Ограничиваем число, чтобы куб поместился в int.
    if (std::cin.fail() || x < -1000 || x > 1000) {
        std::cout << "Некорректное число.\n";
        return 1;
    }

    int* ptr = &x;
    std::cout << "До изменения: " << x << "\n";
    std::cout << "Адрес x: " << &x << "\n";
    std::cout << "Адрес в ptr: " << ptr << "\n";

    cube(ptr);

    std::cout << "Куб числа: " << x << "\n";
    return 0;
}
