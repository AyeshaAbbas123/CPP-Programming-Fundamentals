#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name;
    int rollNo;
    float gpa;

    // Open file in append mode
    ofstream outFile("students.txt", ios::app);

    if (!outFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "Enter Student Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter Roll Number: ";
    cin >> rollNo;
    cout << "Enter GPA: ";
    cin >> gpa;

    // Write data to the file separated by spaces or tabs
    outFile << rollNo << " " << name << " " << gpa << endl;

    cout << "Data successfully saved to students.txt!" << endl;
    outFile.close(); // Close the file stream

    return 0;
}
