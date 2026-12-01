#include <iostream>
#include <string>
#include <cmath>
using namespace std;


void count(int n, int& sum, int& product, string& new_name) { 
    string name = to_string(n);
    int len = name.length();
    new_name = "";
    sum = 0, product = 1;
    for (int i = 0; i < len; i++) { 
        string one = name.substr(i, 1);
        int digit = stoi(one);
        sum += digit;
        product *= digit;
        new_name += one + " ";
    }
}

int main() { 
    system("chcp 65001"); 
    int x; 
    int sum = 0, product = 0;
    string name = "test";
    while (true) { 
        cout << "Введите число"<< endl;
        cin >> x;
        if (cin.fail()) { 
            cout << "Это не число";
            cin.clear(); 
            cin.ignore(1000, '\n');
            continue;
        } else { 
            break;
        }
    }


    count(x, sum, product, name); 
    cout << "Сумма цифр числа: " << sum << endl;
    cout << "Произведение цифр числа: " << product << endl;
    cout << "Цифры: " << name;
}