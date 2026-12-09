// Задача: Число-палиндром
// Практика code review (2 курс)
// На что смотреть: дублирование логики разворота; неочевидные имена
// Файл: 15_palindrome_num.cpp

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int x = n;
    if (x < 0) x = -x;
    int r = 0;
    int t = x;
    while (t > 0) {
        r = r * 10 + t % 10;
        t = t / 10;
    }
    if (r == x) cout << "yes" << endl;
    else cout << "no" << endl;
    return 0;
}
