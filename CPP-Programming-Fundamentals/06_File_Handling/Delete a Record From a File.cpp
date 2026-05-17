#include <iostream>
#include <fstream>
#include <string>
#include <cstdio> 

using namespace std;

int main() {
    int targetRoll, rollNo;
    string name;
    float gpa;
    bool deleted = false;

    ifstream inFile("students.txt");
    ofstream tempFile("temp.txt");

    if (!inFile || !tempFile) {
        cout << "Error accessing files!" << endl;
        return 1;
    }

    cout << "Enter the Roll Number of the student you want to delete: ";
    cin >> targetRoll;

    while (inFile >> rollNo >> name >> gpa) {
        // If it matches the target, skip writing it to copy file
        if (rollNo == targetRoll) {
            deleted = true;
            continue; 
        }
        tempFile << rollNo << " " << name << " " << gpa << endl;
    }

    inFile.close();
    tempFile.close();

    if (deleted) {
        remove("students.txt");
        rename("temp.txt", "students.txt");
        cout << "Record with Roll Number " << targetRoll << " successfully deleted!" << endl;
    } else {
        remove("temp.txt");
        cout << "Record not found. No changes made." << endl;
    }

    return 0;
}
