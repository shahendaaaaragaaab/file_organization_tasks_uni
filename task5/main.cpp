#include <iostream>
#include <fstream>
#include <string>
using namespace std;
struct student{
 char name[20];
 float grade;
 int id;
};

int main(){
ofstream file("students.txt");
if(!file.is_open()){
    cout<<"error opening file ";
    return 1;
}
else{
student f;
char c='y';
while(c=='y'|| c=='Y'){
   cout<<"enter name: ";
   cin.getline(f.name,20);
   cout<<"enter grade and id\n";
   cin>>f.grade>>f.id;
    file<<f.name<<" , "<<f.grade<<" , "<<f.id<<" $"<<endl;
    cout<<"do u want to add another student? \n";
    cin>>c;
    cin.ignore();
}
file.close();
cout<<"done";
}}
