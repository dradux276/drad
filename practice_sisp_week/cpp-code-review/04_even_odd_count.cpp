// Задача: Подсчёт чётных и нечётных (исправленная версия)
#include <iostream>
using namespace std;

int main() {
    int count;
    if (!(cin >> count) || count < 0) {
        cerr << "Ошибка ввода" << endl;
        return 1;
    }

    int evenCount = 0;
    int oddCount = 0;
    for (int i = 0; i < count; i++) {
        int value;
        if (!(cin >> value)) {
            cerr << "Ошибка ввода" << endl;
            return 1;
        }
        if (value % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }
    cout << evenCount << " " << oddCount << endl;
    return 0;
}
