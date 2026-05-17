#include <iostream>
using namespace std;

int main() {
    int marks[5];
    float total = 0, average;

    cout << "Enter marks for 5 subjects (out of 100): " << endl;
    for(int i = 0; i < 5; i++) {
        cout << "Subject " << i + 1 << ": ";
        cin >> marks[i];
        total += marks[i]; // Accumulating total marks
    }

    average = total / 5.0; // Calculating average percentage

    cout << "\n--- Student Report ---" << endl;
    cout << "Total Marks: " << total << " / 500" << endl;
    cout << "Percentage: " << average << "%" << endl;

    // Grading Logic
    if(average >= 85) {
        cout << "Final Grade: A" << endl;
    } else if(average >= 70) {
        cout << "Final Grade: B" << endl;
    } else if(average >= 50) {
        cout << "Final Grade: C" << endl;
    } else {
        cout << "Final Grade: Fail (F)" << endl;
    }

    return 0;
}
