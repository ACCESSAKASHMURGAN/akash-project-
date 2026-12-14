#include <iostream>
using namespace std;

int main() {
    double a, b;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    cout << "\nAddition: " << a + b;
    cout << "\nSubtraction: " << a - b;
    cout << "\nMultiplication: " << a * b;

    if (b != 0) {
        cout << "\nDivision: " << a / b;
    } else {
        cout << "\nCannot divide by zero!";
    }

    return 0;
}