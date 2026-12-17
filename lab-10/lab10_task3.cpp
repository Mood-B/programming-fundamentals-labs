#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
    ofstream file("employees.txt");
    if(!file){
        cout<<"Error: could not open employees.txt"<<endl;
        return 1;
    }
    int id;
    string name;
    double salary;
    for(int i=1;i<=5;i++){
        cout<<"\nEmployee "<<i<<endl;
        cout<<"ID: ";
        cin>>id;
        cin.ignore();
        cout<<"Name: ";
        getline(cin,name);
        cout<<"Salary: ";
        cin>>salary;   
        file<<id<<endl<<name<<endl<<salary<<endl;
    }
    file.close();
    cout<<"\nFive records saved successfully."<<endl;
    return 0;
}
