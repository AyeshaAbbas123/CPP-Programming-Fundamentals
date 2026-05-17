#include <iostream>
#include <string>
using namespace std;

// Defining the structure
struct Student {
    string name;
    int age;
    float marks;
};

int main() {
    Student s; // Creating a structure variable

    // Taking input from the user
    cout << "Enter Student Name: ";
    getline(cin, s.name);
    cout << "Enter Student Age: ";
    cin >> s.age;
    cout << "Enter Student Marks: ";
    cin >> s.marks;

    // Displaying the record
    cout << "\n--- Student Record ---" << endl;
    cout << "Name: " << s.name << endl;
    cout << "Age: " << s.age << endl;
    cout << "Marks: " << s.marks << endl;

    return 0;
}
