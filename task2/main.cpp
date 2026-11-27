#include <iostream>
#include <fstream>
using namespace std;

int main()
{
fstream fin ("fruit.txt");
if(fin.is_open()){
    string line;
    cout<<"content: \n";
    while(getline(fin,line)){
      cout<<line<<endl;
    }
    fin.close();

   ofstream write ("fruit.txt",ios::app);
       write<<"Fresh Fruits\n";
       write.close();}

 else{
    cout<<"Error: Unable to create or open the file!";
 }
}
