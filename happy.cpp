#include <iostream>
#include <cmath>
#include <limits>

int main() {
    using std::cin;
    using std::cout;
    using std::endl;

    cout << "Simple C++ Calculator\n";

    while (true) {
        cout << "\nMenu:\n";
        cout << "1) Add\n2) Subtract\n3) Multiply\n4) Divide\n5) Power\n6) Modulus (integers)\n7) Exit\n";
        cout << "Choose an option (1-7): ";

        int choice;
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number between 1 and 7.\n";
            continue;
        }

        if (choice == 7) {
            cout << "Goodbye!\n";
            break;
        }

        if (choice == 6) {
            long long x, y;
            cout << "Enter two integers (a b): ";
            if (!(cin >> x >> y)) {
                cin.clear();
                cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                cout << "Invalid integer input.\n";
                continue;
            }
            if (y == 0) {
                cout << "Error: modulus by zero is undefined.\n";
                continue;
            }
            cout << x << " % " << y << " = " << (x % y) << '\n';
            continue;
        }

        double a, b;
        cout << "Enter two numbers (a b): ";
        if (!(cin >> a >> b)) {
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << "Invalid number input.\n";
            continue;
        }

        switch (choice) {
            case 1:
                cout << a << " + " << b << " = " << (a + b) << '\n';
                break;
            case 2:
                cout << a << " - " << b << " = " << (a - b) << '\n';
                break;
            case 3:
                cout << a << " * " << b << " = " << (a * b) << '\n';
                break;
            case 4:
                if (b == 0) {
                    cout << "Error: division by zero.\n";
                } else {
                    cout << a << " / " << b << " = " << (a / b) << '\n';
                }
                break;
            case 5:
                cout << a << " ^ " << b << " = " << std::pow(a, b) << '\n';
                break;
            default:
                cout << "Invalid choice.\n";
                break;
        }
    }

    return 0;
}
