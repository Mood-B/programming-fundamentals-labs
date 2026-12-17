#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
    ifstream file("student.txt");
    if(!file){
        cout<<"Error: could not open student.txt"<<endl;
        return 1;
    }
    string line;
    cout<<"--- Student Information ---"<<endl;
    while(getline(file, line)){
        cout<<line<<endl;
    }
    file.close();
    return 0;
}
