// Задача: Факториал числа (исправленная версия)
#include <iostream>
using namespace std;

// 20! помещается в unsigned long long, 21! нет.
const int MAX_N = 20;

unsigned long long factorial(int n) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int n;
    if (!(cin >> n) || n < 0 || n > MAX_N) {
        cerr << "Нужно n от 0 до " << MAX_N << endl;
        return 1;
    }
    cout << factorial(n) << endl;
    return 0;
}
