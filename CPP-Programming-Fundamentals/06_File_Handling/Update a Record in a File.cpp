#include <iostream>
#include <fstream>
#include <string>
#include <cstdio> // Required for remove() and rename()

using namespace std;

int main() {
    int targetRoll, rollNo;
    string name;
    float gpa;
    bool updated = false;

    ifstream inFile("students.txt");
    ofstream tempFile("temp.txt"); // Temporary staging file

    if (!inFile || !tempFile) {
        cout << "Error accessing files!" << endl;
        return 1;
    }

    cout << "Enter the Roll Number of the student you want to update: ";
    cin >> targetRoll;

    while (inFile >> rollNo >> name >> gpa) {
        if (rollNo == targetRoll) {
            cout << "Record Found! Enter New Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter New GPA: ";
            cin >> gpa;
            updated = true;
        }
        // Write either the old data or modified data to temp file
        tempFile << rollNo << " " << name << " " << gpa << endl;
    }

    inFile.close();
    tempFile.close();

    if (updated) {
        remove("students.txt");          // Delete the original file
        rename("temp.txt", "students.txt"); // Rename temporary file to original
        cout << "Record successfully updated!" << endl;
    } else {
        remove("temp.txt"); // Clean up temporary file if no update happened
        cout << "Record not found. No changes made." << endl;
    }

    return 0;
}
