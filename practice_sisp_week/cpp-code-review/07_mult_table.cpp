// Задача: Таблица умножения (исправленная версия)
#include <iostream>
#include <iomanip>
using namespace std;

const int SIZE = 10;
const int CELL_WIDTH = 4;  // "100" и пробел

int main() {
    // В ячейке: номер строки * номер столбца.
    for (int row = 1; row <= SIZE; row++) {
        for (int col = 1; col <= SIZE; col++) {
            cout << setw(CELL_WIDTH) << row * col;
        }
        cout << '\n';
    }
    return 0;
}
