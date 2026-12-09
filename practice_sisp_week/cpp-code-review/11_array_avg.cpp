// Задача: Среднее арифметическое массива (исправленная версия)
#include <iostream>
using namespace std;

const int ARRAY_SIZE = 5;

int main() {
    int values[ARRAY_SIZE];
    long long sum = 0;
    for (int i = 0; i < ARRAY_SIZE; i++) {
        if (!(cin >> values[i])) {
            cerr << "Ошибка ввода" << endl;
            return 1;
        }
        sum += values[i];
    }
    double average = (double)sum / ARRAY_SIZE;
    cout << average << endl;
    return 0;
}
