#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    int rollNo;
    string name;
    float gpa;

    // Open file in read mode
    ifstream inFile("students.txt");

    if (!inFile) {
        cout << "Error: File could not be opened or does not exist!" << endl;
        return 1;
    }

    cout << "\n--- Displaying All Student Records ---\n";
    cout << "Roll No\t| Name\t| GPA\n";
    cout << "-------------------------\n";

    // Read data until the end of the file (EOF)
    while (inFile >> rollNo >> name >> gpa) {
        cout << rollNo << "\t| " << name << "\t| " << gpa << endl;
    }

    inFile.close();
    return 0;
}
