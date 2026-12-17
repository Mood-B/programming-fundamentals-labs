#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
    string name,regNo;
    int semester;
    cout<<"Enter student name: ";
    getline(cin,name);
    cout<<"Enter registration number: ";
    getline(cin,regNo);
    cout<<"Enter semester: ";
    cin>>semester;
    ofstream file("student.txt");
    if(!file){
        cout<<"Error: could not open student.txt"<<endl;
        return 1;
    }
    file<<"Name: "<<name<<endl;
    file<<"Registration No: "<<regNo<<endl;
    file<<"Semester: "<<semester<<endl;
    file.close();
    cout<<"Information saved successfully."<<endl;
    return 0;
}
