// Задача: Високосный год (исправленная версия)
#include <iostream>
using namespace std;

// Год високосный, если делится на 4. Исключение:
// годы, кратные 100, високосные, только если
// делятся на 400. 2000 и 2024 високосные,
// 1900 и 2023 нет.
bool isLeapYear(int year) {
    bool by4 = year % 4 == 0;
    bool by100 = year % 100 == 0;
    bool by400 = year % 400 == 0;
    return by400 || (by4 && !by100);
}

int main() {
    int year;
    if (!(cin >> year) || year <= 0) {
        cerr << "Год должен быть больше 0" << endl;
        return 1;
    }
    cout << (isLeapYear(year) ? "yes" : "no");
    cout << endl;
    return 0;
}
