#include <iostream>
using namespace std;

int main() {
    int n1, n2;

    // Input for First Array
    cout << "Enter size of First Array: ";
    cin >> n1;
    int arr1[n1];
    cout << "Enter elements for First Array: " << endl;
    for(int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    // Input for Second Array
    cout << "Enter size of Second Array: ";
    cin >> n2;
    int arr2[n2];
    cout << "Enter elements for Second Array: " << endl;
    for(int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    // Third array size will be sum of both sizes
    int mergedArr[n1 + n2];

    // Copying elements of first array
    for(int i = 0; i < n1; i++) {
        mergedArr[i] = arr1[i];
    }

    // Copying elements of second array right after the first one
    for(int i = 0; i < n2; i++) {
        mergedArr[n1 + i] = arr2[i];
    }

    cout << "Merged Array: ";
    for(int i = 0; i < n1 + n2; i++) {
        cout << mergedArr[i] << " ";
    }
    cout << endl;

    return 0;
}
