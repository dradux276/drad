// Задача: Подсчёт цифр в числе (исправленная версия)
#include <iostream>
using namespace std;

int countDigits(long long number) {
    if (number < 0) number = -number;
    int digits = 1;  // у нуля тоже одна цифра
    while (number >= 10) {
        number /= 10;
        digits++;
    }
    return digits;
}

int main() {
    int number;
    if (!(cin >> number)) {
        cerr << "Ошибка ввода" << endl;
        return 1;
    }
    cout << countDigits(number) << endl;
    return 0;
}
