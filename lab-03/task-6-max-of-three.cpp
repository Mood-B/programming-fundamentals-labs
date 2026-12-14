#include <iostream>
using namespace std;
int main() {
    int Number1, Number2, Number3, max;
    cout << "Enter the value of Number1 : ";
    cin >> Number1;
    cout << "Enter The value of Number2 : ";
    cin >> Number2;
    cout << "Enter The value of Number3 : ";
    cin >> Number3;
    max = Number3;
    if (Number2 > max) {
        max = Number2;
    }
    if (Number1 > max) {
        max = Number1;
    }
    cout << "The Max Number = " << max << endl;
}
