#include <iostream>
using namespace std;
int main() {
    double f, c;
    cout << "Enter Temperature In Fahrenheit:";
    cin >> f;
    c = (f - 32) * (5.0 / 9.0);
    cout << "Temperature In Celsius Is:" << c << endl;
}
