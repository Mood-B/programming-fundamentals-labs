#include<iostream>
#include<fstream>
#include<string>
using namespace std;
struct Student{
    int id;
    string name;
    double marks;
};
int main(){
    Student s;
    ofstream outFile("results.txt");
    if(!outFile){
        cout<<"Error: could not open results.txt"<<endl;
        return 1;
    }
    for(int i=1;i<=5;i++){
        cout<<"\nStudent "<<i<<endl;
        cout<<"ID: ";
        cin>>s.id;
        cin.ignore();
        cout<<"Name: ";
        getline(cin,s.name);
        cout<<"Marks: ";
        cin>>s.marks;
        outFile<<s.id<<endl<<s.name<<endl<<s.marks<<endl;
    }
    outFile.close();
    ifstream inFile("results.txt");
    if(!inFile){
        cout<<"Error: could not open results.txt"<<endl;
        return 1;
    }
    cout<<"\n--- Students with 50 marks or more ---"<<endl;
    while(inFile>>s.id){
        inFile.ignore();
        getline(inFile,s.name);
        inFile>>s.marks;
        if(s.marks>=50){
            cout<<"ID: "<<s.id<<", Name: "<<s.name<<", Marks: "<<s.marks<<endl;
        }
    }
    inFile.close();
    return 0;
}
