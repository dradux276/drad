// Задача: N-е число Фибоначчи (исправленная версия)
// Нумерация с 1: F(1) = 0, F(2) = 1, F(3) = 1.
#include <iostream>
using namespace std;

// F(94) ещё помещается в unsigned long long.
const int MAX_N = 94;

unsigned long long fibonacci(int n) {
    unsigned long long current = 0;  // F(1)
    unsigned long long next = 1;     // F(2)
    for (int i = 1; i < n; i++) {
        unsigned long long sum = current + next;
        current = next;
        next = sum;
    }
    return current;
}

int main() {
    int n;
    if (!(cin >> n) || n < 1 || n > MAX_N) {
        cerr << "Нужно n от 1 до " << MAX_N << endl;
        return 1;
    }
    cout << fibonacci(n) << endl;
    return 0;
}
