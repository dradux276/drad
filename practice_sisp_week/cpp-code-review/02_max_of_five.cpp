// Задача: Максимум из пяти чисел
// Практика code review (2 курс)
// На что смотреть: дублирование сравнений; плохие имена; нет проверки ввода
// Файл: 02_max_of_five.cpp

#include <iostream>
using namespace std;

int main() {
    int x1,x2,x3,x4,x5;
    cin >> x1 >> x2 >> x3 >> x4 >> x5;
    int m = x1;
    if (x2 > m) m = x2;
    if (x3 > m) m = x3;
    if (x4 > m) m = x4;
    if (x5 > m) m = x5;
    cout << m << endl;
    return 0;
}
