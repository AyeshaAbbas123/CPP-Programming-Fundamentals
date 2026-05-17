#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    int searchRoll, rollNo;
    string name;
    float gpa;
    bool found = false;

    ifstream inFile("students.txt");

    if (!inFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "Enter Roll Number to search: ";
    cin >> searchRoll;

    // Search sequentially through the file
    while (inFile >> rollNo >> name >> gpa) {
        if (rollNo == searchRoll) {
            cout << "\n--- Record Found ---" << endl;
            cout << "Roll Number: " << rollNo << endl;
            cout << "Name: " << name << endl;
            cout << "GPA: " << gpa << endl;
            found = true;
            break; // Stop searching once found
        }
    }

    if (!found) {
        cout << "Record with Roll Number " << searchRoll << " not found." << endl;
    }

    inFile.close();
    return 0;
}
