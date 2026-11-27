#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct person {
    string name;
    int age;
};

int main() {
    int num;
    cout << "enter number of persons: " << endl;
    cin >> num;

    person p;
    ofstream outfile("persons.txt");
    if (!outfile.is_open()) {
        cout << "error opening file" << endl;
        return 1;
    }

    for (int i = 0; i < num; i++) {
        cout << "enter name and age\n";
        cin >> p.name >> p.age;
        outfile << p.name << " " << p.age << endl;
    }
    outfile.close();

    ifstream infile("persons.txt");
    if (!infile.is_open()) {
        cout << "error reading file" << endl;
        return 1;
    }

    vector <person> v;
    while (infile >> p.name >> p.age) {
        v.push_back(p);
    }
    infile.close();

    if (v.empty()) {
        cout << "no records to process." << endl;
        return 0;
    }

    person older = v[0];
    person younger = v[0];

    for (int i = 1; i < v.size(); i++) {
        if (v[i].age < younger.age) {
            younger = v[i];
        }
        if (v[i].age > older.age) {
            older = v[i];
        }
    }

    ofstream resfile("results.txt");
    if (!resfile.is_open()) {
        cout << "error creating results.txt" << endl;
        return 1;
    }

    resfile << "older person: " << older.name << " (" << older.age << ")" << endl;
    resfile << "younger person: " << younger.name << " (" << younger.age << ")" << endl;
    resfile.close();


}
