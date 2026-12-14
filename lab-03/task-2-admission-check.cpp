#include <iostream>
using namespace std;
int main() {
    double Mathematics, Physics, Discrete, avg, Sum;
    cout << "Enter Mark For Mathematics : ";
    cin >> Mathematics;
    cout << "Enter Mark For physics : ";
    cin >> Physics;
    cout << "Enter Mark For Discrete Mathematics : ";
    cin >> Discrete;
    Sum = Mathematics + Physics + Discrete;
    avg = Sum / 3;
    if (avg > 80) {
        cout << "You Are Above Standard" << endl;
        cout << "Admission Granted";
    }
}
