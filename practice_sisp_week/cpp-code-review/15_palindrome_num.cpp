// Задача: Число-палиндром (исправленная версия)
#include <iostream>
using namespace std;

long long reverseDigits(long long number) {
    long long reversed = 0;
    while (number > 0) {
        reversed = reversed * 10 + number % 10;
        number /= 10;
    }
    return reversed;
}

bool isPalindrome(long long number) {
    if (number < 0) number = -number;
    return reverseDigits(number) == number;
}

int main() {
    int number;
    if (!(cin >> number)) {
        cerr << "Ошибка ввода" << endl;
        return 1;
    }
    cout << (isPalindrome(number) ? "yes" : "no");
    cout << endl;
    return 0;
}
