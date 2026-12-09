// Задача: Подсчёт цифр в числе
// Практика code review (2 курс)
// На что смотреть: цикл while неочевиден; изменение входного значения; имя cnt
// Файл: 10_count_digits.cpp

#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;
    int cnt = 0;
    if (x == 0) cnt = 1;
    else {
        if (x < 0) x = -x;
        while (x > 0) {
            x = x / 10;
            cnt++;
        }
    }
    cout << cnt << endl;
    return 0;
}
