// Задача: Меню калькулятора
// Практика code review (2 курс)
// На что смотреть: длинный switch без default-логики; повтор вывода; плохие имена
// Файл: 09_menu_calc.cpp

#include <iostream>
using namespace std;

int main() {
    int op;
    double a, b;
    cin >> op >> a >> b;
    if (op == 1) cout << a + b << endl;
    if (op == 2) cout << a - b << endl;
    if (op == 3) cout << a * b << endl;
    if (op == 4) {
        if (b != 0) cout << a / b << endl;
        else cout << "err" << endl;
    }
    if (op < 1 || op > 4) cout << "err" << endl;
    return 0;
}
