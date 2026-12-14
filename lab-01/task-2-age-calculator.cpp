#include <iostream>
using namespace std;

int main() {
    int ageYears;
    cout << "Enter your age by years: ";
    cin >> ageYears;
    int ageMonths = ageYears * 12;
    int ageDays = ageYears * 365;
    cout << "Age by months: " << ageMonths << " months" << endl;
    cout << "Age by days: " << ageDays << " days" << endl;
    return 0;
}
