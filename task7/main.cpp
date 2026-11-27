#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ofstream outfile("names.txt");
    if (!outfile.is_open()) {
        cout << "error opening file" << endl;
        return 1;
    }

    outfile << "Hadeer Mahmoud" << endl;
    outfile << "Youssef Ali" << endl;
    outfile << "Ahmed Mostafa" << endl;
    outfile << "Esraa Ebrahim" << endl;
    outfile.close();

    ifstream infile("names.txt");
    if (!infile.is_open()) {
        cout << "error opening file" << endl;
        return 1;
    }

    vector<string> names;
    string name;
    while (getline(infile, name)) {
        if (!name.empty()) {
            names.push_back(name);
        }
    }
    infile.close();

    sort(names.begin(), names.end());

    cout << "Names sorted in ascending order:" << endl;
    for (int i = 0; i < names.size(); i++) {
        cout << names[i] << endl;
    }

}
