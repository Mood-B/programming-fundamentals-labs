#include <iostream>
using namespace std;
int main() {
    double mark;
    cout << "Enter your mark: ";
    cin >> mark;
    if (mark >= 90) {
        cout << "Grade: A" << endl;
    } else if (mark >= 80 && mark < 90) {
        cout << "Grade: B" << endl;
    } else if (mark >= 70 && mark < 80) {
        cout << "Grade: C" << endl;
    } else if (mark >= 60 && mark < 70) {
        cout << "Grade: D" << endl;
    } else {
        cout << "Grade: F" << endl;
    }
}
