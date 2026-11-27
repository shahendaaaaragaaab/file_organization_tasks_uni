#include <iostream>
#include <fstream>
using namespace std;

int main()
{
  ofstream w("welcome.txt");
   if(!w.is_open()){
        cout<<"error opening the file \n";
        return 1;
        }
   else{
  w<<"Hello Everybody";
   w.seekp(11);
   w<<"one ";
  w.close() ;

ifstream r("welcome.txt");
string line ;
while(getline(r,line)){
    cout<<line<<endl;
}
r.close();
}}
