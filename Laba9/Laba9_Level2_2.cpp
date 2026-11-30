#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;


void MassivRandomCount(int massiv[][100], int I, int J) { 
    for (int i = 0; i < I; i++) { 
        for (int j = 0; j < J; j++) { 
            massiv[i][j] = (rand() % 10) + 1;
        }
    }
}


int main() { 
    srand(time(0));
    system("chcp 65001");
    
    int i, j; 
    while (true) { 
        cout << "Введите кол-во строк" << endl;
        cin >> i; 
        if (cin.fail()) { 
            cout << "Это не кол-во строк. Повторите ошибку" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue; 
        } else {
            cout << "Введите кол-во столбцов" << endl;
            cin >> j;
        }   if (cin.fail()) { 
            cout << "Это не кол-во столбцов. Повторите ошибку" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }   else {
            break;
        }
    } // проверка строк и столбцов 

    int massiv[i][100] = {};
    MassivRandomCount(massiv, i, j);


    for (int d = 0; d < i; d++) { 
        for (int z = 0; z < j; z++) { 
            cout << massiv[d][z] << " ";
        } cout << endl;
    }
}

