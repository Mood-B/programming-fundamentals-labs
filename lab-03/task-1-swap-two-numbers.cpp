#include <iostream>
using namespace std;
int main() {
    int m, number1, number2;
    cout << "Enter your first number =";
    cin >> number1;
    cout << "Enter your second number =";
    cin >> number2;
    m = number1;
    number1 = number2;
    number2 = m;
    cout << "The values after swapping are" << endl;
    cout << "The value of first number =" << number1 << endl;
    cout << "The value of second number =" << number2 << endl;
}
