// Задача: Проверка простого числа (исправленная версия)
#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    if (n % 2 == 0) return n == 2;
    // Нечётные делители проверяем до корня из n.
    for (int d = 3; d <= n / d; d += 2) {
        if (n % d == 0) return false;
    }
    return true;
}

int main() {
    int n;
    if (!(cin >> n)) {
        cerr << "Ошибка ввода" << endl;
        return 1;
    }
    cout << (isPrime(n) ? "prime" : "not") << endl;
    return 0;
}
