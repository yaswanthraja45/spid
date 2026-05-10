#include <iostream>
using namespace std;

int main() {
    double num1, num2, result;
    char op;

    cout << "=============================\n";
    cout << "      Simple Calculator      \n";
    cout << "=============================\n";
    cout << "Enter first number  : ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number : ";
    cin >> num2;

    switch (op) {
        case '+':
            result = num1 + num2;
            cout << "\nResult: " << num1 << " + " << num2 << " = " << result << endl;
            break;

        case '-':
            result = num1 - num2;
            cout << "\nResult: " << num1 << " - " << num2 << " = " << result << endl;
            break;

        case '*':
            result = num1 * num2;
            cout << "\nResult: " << num1 << " * " << num2 << " = " << result << endl;
            break;

        case '/':
            if (num2 == 0) {
                cout << "\nError: Division by zero is not allowed!" << endl;
            } else {
                result = num1 / num2;
                cout << "\nResult: " << num1 << " / " << num2 << " = " << result << endl;
            }
            break;

        default:
            cout << "\nError: Invalid operator! Please use +, -, *, /" << endl;
            break;
    }

    return 0;
}
