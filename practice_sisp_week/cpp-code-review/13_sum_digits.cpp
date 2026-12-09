// Задача: Сумма цифр числа (исправленная версия)
#include <iostream>
using namespace std;

int sumOfDigits(long long number) {
    if (number < 0) number = -number;
    int sum = 0;
    while (number > 0) {
        sum += number % 10;
        number /= 10;
    }
    return sum;
}

int main() {
    int number;
    if (!(cin >> number)) {
        cerr << "Ошибка ввода" << endl;
        return 1;
    }
    cout << sumOfDigits(number) << endl;
    return 0;
}
