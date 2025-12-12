#include <iostream>
#include <cstdlib> 
using namespace std;


void clearConsole() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}


void drawPlus(int size, char texture) {
    int mid = size / 2; 

    for (int row = 0; row < size; ++row) {
        for (int col = 0; col < size; ++col) {
            if (col == mid || row == mid) {
                cout << texture << " ";
            }
            else {
                cout << ". ";
            }
        }
        cout << endl;
    }
}

int main() {

    setlocale(LC_ALL,"Russian");
   int size;
    char texture;

   
    cout << "[ + ] Фигура: \"Плюс\"" << endl;

   
    cout << "[ + ] Размер: ";
    cin >> size;


    cout << "[ + ] Текстура: ";
    cin >> texture;

    clearConsole();


    cout << "[ + ] Результат:" << endl;
    drawPlus(size, texture);

    return 0;
}
