#include <iostream>
#include <cmath>
using namespace std;

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double power(double a, double b);

int main() {
    double num1, num2;
    char choice;

    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;

    if (!cin) {
        cout << "Error: invalid number." << endl;
        return 1;
    }

    cout << "\n----- Menu -----\n";
    cout << "+  Addition\n";
    cout << "-  Subtraction\n";
    cout << "*  Multiplication\n";
    cout << "/  Division\n";
    cout << "p  Power\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
    case '+':
        cout << "Result = " << add(num1, num2) << endl;
        break;
    case '-':
        cout << "Result = " << subtract(num1, num2) << endl;
        break;
    case '*':
        cout << "Result = " << multiply(num1, num2) << endl;
        break;
    case '/':
        if (num2 == 0) {
            cout << "Error: division by zero is not allowed." << endl;
        } else {
            cout << "Result = " << divide(num1, num2) << endl;
        }
        break;
    case 'p':
    case 'P':
        cout << "Result = " << power(num1, num2) << endl;
        break;
    default:
        cout << "Error: invalid choice." << endl;
    }

    return 0;
}
double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }
double power(double a, double b) { return pow(a, b); }
