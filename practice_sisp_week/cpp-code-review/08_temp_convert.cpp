// Задача: Перевод температуры из Фаренгейта в Цельсий (исправленная версия)
#include <iostream>
using namespace std;

const double FREEZE_F = 32.0;
const double F_PER_C = 1.8;  // 9/5
const double ABSOLUTE_ZERO_F = -459.67;

double fahrenheitToCelsius(double fahrenheit) {
    return (fahrenheit - FREEZE_F) / F_PER_C;
}

int main() {
    double fahrenheit;
    if (!(cin >> fahrenheit)) {
        cerr << "Ошибка ввода" << endl;
        return 1;
    }
    if (fahrenheit < ABSOLUTE_ZERO_F) {
        cerr << "Ниже абсолютного нуля" << endl;
        return 1;
    }
    cout << fahrenheitToCelsius(fahrenheit) << endl;
    return 0;
}
