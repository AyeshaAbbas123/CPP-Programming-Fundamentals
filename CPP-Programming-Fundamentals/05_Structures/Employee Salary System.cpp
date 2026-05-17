#include <iostream>
#include <string>
using namespace std;

// Defining the structure
struct Employee {
    int id;
    string name;
    double baseSalary;
    double allowances;
};

int main() {
    Employee emp;

    // Taking input from the user
    cout << "Enter Employee ID: ";
    cin >> emp.id;
    cin.ignore(); // To clear the input buffer before reading string
    cout << "Enter Employee Name: ";
    getline(cin, emp.name);
    cout << "Enter Base Salary: ";
    cin >> emp.baseSalary;
    cout << "Enter Allowances: ";
    cin >> emp.allowances;

    // Calculating total salary
    double totalSalary = emp.baseSalary + emp.allowances;

    // Displaying employee salary report
    cout << "\n--- Employee Salary Details ---" << endl;
    cout << "ID: " << emp.id << endl;
    cout << "Name: " << emp.name << endl;
    cout << "Total Salary: $" << totalSalary << endl;

    return 0;
}
