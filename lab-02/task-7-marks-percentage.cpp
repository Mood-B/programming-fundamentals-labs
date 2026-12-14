#include <iostream>
using namespace std;
int main() {
    double percentage, totalmarks, m1, m2, m3, m4, m5;
    cout << "Enter Your M1:";
    cin >> m1;
    cout << "Enter Your M2:";
    cin >> m2;
    cout << "Enter Your M3:";
    cin >> m3;
    cout << "Enter Your M4:";
    cin >> m4;
    cout << "Enter Your M5:";
    cin >> m5;
    totalmarks = m1 + m2 + m3 + m4 + m5;
    percentage = (totalmarks / 500.0) * 100;
    cout << "Total Marks= " << totalmarks << endl;
    cout << "Percentage= " << percentage << "%" << endl;
}
