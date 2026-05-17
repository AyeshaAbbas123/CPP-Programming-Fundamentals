#include <iostream>
#include <string>
using namespace std;

// Defining the structure
struct BankAccount {
    string accountNumber;
    string accountHolder;
    double balance;
};

int main() {
    // Initializing structure with default profile data
    BankAccount account = {"ACC-99812", "Bob Johnson", 5000.0}; 
    int choice;
    double amount;

    cout << "Account Holder: " << account.accountHolder << endl;
    cout << "Current Balance: $" << account.balance << endl;
    
    // Interactive menu
    cout << "\n1. Deposit Money\n2. Withdraw Money\nChoose an option (1-2): ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter amount to deposit: ";
        cin >> amount;
        account.balance += amount; // Adding amount to profile balance
        cout << "Deposit Successful! Updated Balance: $" << account.balance << endl;
    } 
    else if (choice == 2) {
        cout << "Enter amount to withdraw: ";
        cin >> amount;
        // Validate sufficient funds
        if (amount <= account.balance) {
            account.balance -= amount; // Deducting amount from balance
            cout << "Withdrawal Successful! Updated Balance: $" << account.balance << endl;
        } else {
            cout << "Error: Insufficient Balance!" << endl;
        }
    } else {
        cout << "Invalid Choice Selection!" << endl;
    }

    return 0;
}
