#include <iostream>
#include <math.h>
#define PI 3.1415926535897
using namespace std;
int main() {
    int choice, a, b;
    double x, y, result;
menu:
    cout << "===== CALCULATOR MENU =====" << endl;
    cout << "1- Addition of Numbers" << endl;
    cout << "2- Subtraction of Numbers" << endl;
    cout << "3- Multiplication of Numbers" << endl;
    cout << "4- Division of Numbers" << endl;
    cout << "5- Addition of Floating Numbers" << endl;
    cout << "6- Subtraction of Floating Numbers" << endl;
    cout << "7- Multiplication of Floating Numbers" << endl;
    cout << "8- Division of Floating Numbers" << endl;
    cout << "9- Sine" << endl;
    cout << "10- Cosine" << endl;
    cout << "11- Tangent" << endl;
    cout << "12- Square Root" << endl;
    cout << "13- Square" << endl;
    cout << "14- Cube" << endl;
    cout << "15- Exit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
    case 1:
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Result = " << a + b << endl;
        break;
    case 2:
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Result = " << a - b << endl;
        break;
    case 3:
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Result = " << a * b << endl;
        break;
    case 4:
        cout << "Enter two numbers: ";
        cin >> a >> b;
        if (b != 0)
            cout << "Result = " << (double)a / b << endl;
        else
            cout << " ERROR! " << endl;
        break;
    case 5:
        cout << "Enter two Floating numbers: ";
        cin >> x >> y;
        cout << "Result = " << x + y << endl;
        break;
    case 6:
        cout << "Enter two Floating numbers: ";
        cin >> x >> y;
        cout << "Result = " << x - y << endl;
        break;
    case 7:
        cout << "Enter two Floating numbers: ";
        cin >> x >> y;
        cout << "Result = " << x * y << endl;
        break;
    case 8:
        cout << "Enter two Floating numbers: ";
        cin >> x >> y;
        if (y != 0)
            cout << "Result = " << x / y << endl;
        else
            cout << " ERROR! " << endl;
        break;
    case 9:
        cout << "Enter angle : ";
        cin >> x;
        cout << "Result = " << sin(x * PI / 180) << endl;
        break;
    case 10:
        cout << "Enter angle : ";
        cin >> x;
        cout << "Result = " << cos(x * PI / 180) << endl;
        break;
    case 11:
        cout << "Enter angle : ";
        cin >> x;
        cout << "Result = " << tan(x * PI / 180) << endl;
        break;
    case 12:
        cout << "Enter A Number : ";
        cin >> x;
        if (x >= 0) {
            cout << "Result = " << sqrt(x) << endl; /* code */
        } else {
            cout << " ERROR! " << endl;
        }
        break;
    case 13:
        cout << "Enter A Number : ";
        cin >> x;
        cout << "Result = " << x * x << endl;
        break;
    case 14:
        cout << "Enter A Number : ";
        cin >> x;
        cout << "Result = " << x * x * x << endl;
        break;
    case 15:
        cout << "Exiting The CALCULATOR " << endl;
        break;
    default:
        cout << "Invalid choice!" << endl;
    }
    if (choice != 15)
        goto menu;
}
