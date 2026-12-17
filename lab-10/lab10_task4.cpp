#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
    ifstream file("employees.txt");
    if(!file){
        cout<<"Error: could not open employees.txt"<<endl;
        return 1;
    }
    int id,count=0;
    string name;
    double salary;
    while(file>>id){
        file.ignore();
        getline(file,name);
        file>>salary;
        cout<<"ID: "<<id<<", Name: "<<name
        <<", Salary: "<<salary<<endl;
        count++;
    }
    cout<<"\nTotal employees: "<<count<<endl;
    file.close();
    return 0;
}
