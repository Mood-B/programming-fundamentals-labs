#include <iostream>
using namespace std;
int main() {
    int salary[6];
    cout << "Add Salaries Of 6 Employees: ";
    for (int i = 0; i <= 5; i++) {
        cin >> salary[i];
    }
    cout << "Salary Are: \n";
    for (int i = 0; i <= 5; i++) {
        cout << salary[i];
        cout << endl;
    }
}
