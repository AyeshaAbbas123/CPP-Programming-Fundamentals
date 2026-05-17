#include <iostream>
#include <string>
using namespace std;

// Defining the structure
struct Book {
    string title;
    string author;
    float price;
};

int main() {
    Book library[3]; // Array of structures to store records for 3 books

    // Loop to collect input for all books
    for (int i = 0; i < 3; i++) {
        cout << "\nEnter details for Book " << i + 1 << ":" << endl;
        cout << "Title: ";
        if (i == 0) cin.ignore(); // Clean standard input stream buffer on initial loop run
        getline(cin, library[i].title);
        cout << "Author: ";
        getline(cin, library[i].author);
        cout << "Price: ";
        cin >> library[i].price;
        cin.ignore(); // Clear buffer to prevent skipping string entry fields on next cycle
    }

    // Displaying the collective dataset
    cout << "\n--- Library Book Catalog ---" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Book " << i + 1 << " -> Title: " << library[i].title 
             << " | Author: " << library[i].author 
             << " | Price: $" << library[i].price << endl;
    }

    return 0;
}
