#include <iostream>
#include <string>
#include <cmath>
using namespace std;


int maximum(int a, int b) { 
    int count = max(a, b); 
    return count;
}

int main() { 
    system("chcp 65001");
    int a, b;
    while (true) { 
        cout << "Введите два числа" << endl; 
        cin >> a;
        cin >> b;

        if (std::cin.fail()) { 
            cout << "Это не число. Повторите попытку" << endl;

            cin.clear();
            cin.ignore(1000, '\n');
        } else { 
            break;
        }     
    } 

        int x = maximum(a, b);
        cout << "Наибольшее из чисел: " << x << endl;
        return 0;
}