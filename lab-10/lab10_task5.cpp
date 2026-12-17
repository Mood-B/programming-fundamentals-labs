#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
    ofstream outFile("employees.txt",ios::app);
    if(!outFile){
        cout<<"Error: could not open employees.txt"<<endl;
        return 1;
    }
    int id;
    string name;
    double salary;
    for(int i=1;i<=2;i++){
        cout<<"\nNew employee "<<i<<endl;
        cout<<"ID: ";
        cin>>id;
        cin.ignore();
        cout<<"Name: ";
        getline(cin,name);
        cout<<"Salary: ";
        cin>>salary;
        outFile<<id<<endl<<name<<endl<<salary<<endl;
    }
    outFile.close();
    ifstream inFile("employees.txt");
    if(!inFile){
        cout<<"Error: could not open employees.txt"<<endl;
        return 1;
    }
    cout<<"\n--- All Employee Records ---"<<endl;
    while(inFile>>id){
        inFile.ignore();
        getline(inFile,name);
        inFile>>salary;
        cout<<"ID: "<<id<<", Name: "<<name
        <<", Salary: "<<salary<<endl;
    }
    inFile.close();
    return 0;
}
