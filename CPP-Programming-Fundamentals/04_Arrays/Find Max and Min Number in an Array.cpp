#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: " << endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Assume the first element is both max and min initially
    int max = arr[0];
    int min = arr[0];

    // Compare with the rest of the elements
    for(int i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i]; // Update max
        }
        if(arr[i] < min) {
            min = arr[i]; // Update min
        }
    }

    cout << "Maximum Number: " << max << endl;
    cout << "Minimum Number: " << min << endl;

    return 0;
}
