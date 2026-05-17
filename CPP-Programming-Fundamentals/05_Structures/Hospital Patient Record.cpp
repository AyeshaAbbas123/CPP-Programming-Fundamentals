#include <iostream>
#include <string>
using namespace std;

// Defining the structure
struct Patient {
    int id;
    string name;
    string disease;
    int roomNumber;
};

int main() {
    Patient p;

    // Taking structured records input
    cout << "Enter Patient ID: ";
    cin >> p.id;
    cin.ignore(); // Discarding leftover newline characters
    cout << "Enter Patient Name: ";
    getline(cin, p.name);
    cout << "Enter Diagnosed Disease: ";
    getline(cin, p.disease);
    cout << "Enter Assigned Room Number: ";
    cin >> p.roomNumber;

    // Output visual report dashboard
    cout << "\n=======================================" << endl;
    cout << "         HOSPITAL PATIENT RECORD        " << endl;
    cout << "=======================================" << endl;
    cout << "Patient ID  : " << p.id << endl;
    cout << "Full Name   : " << p.name << endl;
    cout << "Diagnosis   : " << p.disease << endl;
    cout << "Room Number : " << p.roomNumber << endl;
    cout << "---------------------------------------" << endl;

    return 0;
}
