#include <iostream>
#include <fstream>
using namespace std;

int main(){

    ofstream outfile("grades.txt");
    if (!outfile.is_open()) {
        cout << "error opening file" << endl;
        return 1;
    }

    int grade;
    cout << "enter 5 grades: " << endl;
    for (int i = 0; i < 5; i++) {
        cin >> grade;
        outfile << grade << endl;
    }
    outfile.close();

    ifstream infile("grades.txt");
    if (!infile.is_open()) {
        cout << "error opening file" << endl;
        return 1;
    }

    cout << "grades in file: " << endl;
    while (infile >> grade) {
        cout << grade << endl;
    }
    infile.close();

    int del;
    cout << "enter grade to delete: ";
    cin >> del;

    ifstream in("grades.txt");
    ofstream temp("temp.txt");

    if (!in.is_open() || !temp.is_open()) {
        cout << "error opening file" << endl;
        return 1;
    }

    while (in >> grade) {
        if (grade != del) {
            temp << grade << endl;
        }
    }

    in.close();
    temp.close();

    if (remove("grades.txt") == 0 && rename("temp.txt", "grades.txt") == 0) {
        cout << "grade deleted successfully" << endl;
    } else {
        cout << "error updating file" << endl;
    }

}


