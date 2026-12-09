// Задача: Максимум из пяти чисел (исправленная версия)
#include <iostream>
using namespace std;

const int NUMBERS_COUNT = 5;

int main() {
    int maxValue = 0;
    for (int i = 0; i < NUMBERS_COUNT; i++) {
        int value;
        if (!(cin >> value)) {
            cerr << "Ошибка ввода" << endl;
            return 1;
        }
        if (i == 0 || value > maxValue) {
            maxValue = value;
        }
    }
    cout << maxValue << endl;
    return 0;
}
