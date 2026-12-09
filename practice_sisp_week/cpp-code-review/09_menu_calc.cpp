// Задача: Меню калькулятора (исправленная версия)
#include <iostream>
using namespace std;

enum Operation {
    ADD = 1, SUBTRACT = 2, MULTIPLY = 3, DIVIDE = 4
};

// false: операцию выполнить нельзя.
bool calculate(int operation, double left,
               double right, double& result) {
    switch (operation) {
        case ADD:
            result = left + right;
            return true;
        case SUBTRACT:
            result = left - right;
            return true;
        case MULTIPLY:
            result = left * right;
            return true;
        case DIVIDE:
            if (right == 0) return false;
            result = left / right;
            return true;
        default:
            return false;
    }
}

int main() {
    int operation;
    double left, right;
    if (!(cin >> operation >> left >> right)) {
        cout << "err" << endl;
        return 1;
    }

    double result;
    if (calculate(operation, left, right, result)) {
        cout << result << endl;
    } else {
        cout << "err" << endl;
    }
    return 0;
}
