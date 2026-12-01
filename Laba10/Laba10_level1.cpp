#include <iostream>
#include <string>
#include <cmath>
using namespace std;


void swap(double& a, double& b) { // a  = 8 b = 10 
    double temp = a; // temp = 8
    a = b; // a = 10
    b = temp; // b == 8 
}

int main() {
    system("chcp 65001");
    double x, y; 

    while (true) { 
        cout << "Введите два числа" << endl; 
        cin >> x;
        if (cin.fail()) { 
            cout << "Это не число. Повторите попытку" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        } else { 
            cin >> y; 
        } if (cin.fail()) { 
            cout << "Это не число. Повторите попытку" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        } else { 
            break;
        }
    }

    swap(x, y);

    cout << x << " " << y;

    return 0;
}