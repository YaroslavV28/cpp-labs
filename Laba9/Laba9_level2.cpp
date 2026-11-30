#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

void MassivRandomCount(int massiv[], int I) {
    for (int i = 0; i < I; i ++) { 
            int count = (rand() % 10) + 1;
            massiv[i] = count; 
    }
}




int main() { 
    system("chcp 65001"); 
    srand(time(0));
    
    int x;
    cout << "Введите количество чисел в массиве" << endl;
    cin >> x;

    int massiv[x] = {};

    MassivRandomCount(massiv, x);
    
    for (int i = 0; i < x; i ++) { 
        cout << massiv[i] << " ";
    }
}