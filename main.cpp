
#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Erste Zahl: ";
    cin >> a;

    cout << "Operator (+, -, *, /): ";
    cin >> op;

    cout << "Zweite Zahl: ";
    cin >> b;

    switch (op) {
        case '+':
            cout << a + b;
            break;

        case '-':
            cout << a - b;
            break;

        case '*':
            cout << a * b;
            break;

        case '/':
            if (b != 0)
                cout << a / b;
            else
                cout << "Division durch 0 nicht erlaubt!";
            break;

        default:
            cout << "Ungueltiger Operator!";
    }

    return 0;
}

