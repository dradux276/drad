// Задача: Сумма чисел в диапазоне (исправленная версия)
#include <iostream>
#include <utility>
using namespace std;

// Сумма целых чисел от from до to включительно.
long long sumRange(int from, int to) {
    if (from > to) swap(from, to);
    long long first = from, last = to;
    // Сумма арифметической прогрессии без цикла.
    return (first + last) * (last - first + 1) / 2;
}

int main() {
    int from, to;
    if (!(cin >> from >> to)) {
        cerr << "Ошибка ввода" << endl;
        return 1;
    }
    cout << "sum=" << sumRange(from, to) << endl;
    return 0;
}
