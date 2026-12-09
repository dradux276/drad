// Задача: Перевод температуры
// Практика code review (2 курс)
// На что смотреть: магические 32 и 1.8; имена t1/t2; смешение float/double
// Файл: 08_temp_convert.cpp

#include <iostream>
using namespace std;

int main() {
    float t1;
    cin >> t1;
    double t2 = (t1 - 32) / 1.8;
    cout << t2 << endl;
    return 0;
}
