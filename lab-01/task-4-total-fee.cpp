#include <iostream>
using namespace std;

int main() {
    int numStu;
    double feePerStu, totalFee;
    cout << "Enter total number of students: ";
    cin >> numStu;
    cout << "Enter fee per student: ";
    cin >> feePerStu;
    totalFee = numStu * feePerStu;
    cout << "Total fee collected: " << totalFee << endl;
    return 0;
}
