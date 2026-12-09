// Задача: Оценка по баллам (исправленная версия)
#include <iostream>
using namespace std;

const int MIN_SCORE = 0;
const int MAX_SCORE = 100;
const int GRADE_A = 90;
const int GRADE_B = 80;
const int GRADE_C = 70;
const int GRADE_D = 60;

char gradeLetter(int score) {
    if (score >= GRADE_A) return 'A';
    if (score >= GRADE_B) return 'B';
    if (score >= GRADE_C) return 'C';
    if (score >= GRADE_D) return 'D';
    return 'F';
}

int main() {
    int score;
    bool ok = (cin >> score) && score >= MIN_SCORE
              && score <= MAX_SCORE;
    if (!ok) {
        cerr << "Балл должен быть от " << MIN_SCORE
             << " до " << MAX_SCORE << endl;
        return 1;
    }
    cout << gradeLetter(score) << endl;
    return 0;
}
