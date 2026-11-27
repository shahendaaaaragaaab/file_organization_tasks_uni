#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string name,grade;
    int id;

    cout<<"enter name: \n";
    getline(cin,name);

    cout<<"enter id: \n";
    cin>>id;

    cout<<"enter grade \n";
    cin>>grade;

 ofstream studentsfile("students.txt") ;
 if(studentsfile.is_open())
    {
   studentsfile<<"name: "<<name<<endl;
   studentsfile<<"id: "<<id<<endl;
   studentsfile<<"grade: "<<grade<<endl;
    studentsfile.close();
    }
 else{
  cout<<"Error: Unable to create or open the file!";
     }

 ifstream read("students.txt");
 if(read.is_open()){
    string line;
    cout<<"content: \n";
    while(getline(read,line)){
      cout<<line<<endl;
    }
    read.close();
 }
 else{
    cout<<"Error: Unable to create or open the file!";
 }
}
