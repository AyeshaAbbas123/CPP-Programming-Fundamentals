#include<iostream>
using namespace std;

// Function to reverse number
int reverseNumber(int n) {
    int reversed = 0;
    while(n>0) {
        reversed = reversed*10 + n%10;
        n /= 10;
    }
    return reversed;
}

int main() {
    int num;
    cout<<"Enter number: ";
    cin>>num;
    
    cout<<"Reversed: "<<reverseNumber(num);
    return 0;
}
