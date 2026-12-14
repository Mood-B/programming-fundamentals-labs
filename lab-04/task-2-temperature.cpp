#include <iostream>
using namespace std;
int main() {
    double tem;
    cout << "Enter the temperature : ";
    cin >> tem;
    if (tem > 35) {
        cout << "It is a hot day.";
    } else if (tem >= 25 && tem <= 35) {
        cout << "It is a pleasant day.";
    } else {
        cout << "It is a cool day.";
    }
}
