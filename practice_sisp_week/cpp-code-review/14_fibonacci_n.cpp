// Задача: N-е число Фибоначчи
// Практика code review (2 курс)
// На что смотреть: плохо читаемые a/b/c; особые случаи размазаны
// Файл: 14_fibonacci_n.cpp

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n == 1) { cout << 0 << endl; return 0; }
    if (n == 2) { cout << 1 << endl; return 0; }
    int a = 0, b = 1, c = 0;
    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    cout << c << endl;
    return 0;
}
