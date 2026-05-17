#include<iostream>
using namespace std;

// Function to check palindrome
bool isPalindrome(int n) {
    int original = n, reversed = 0;
    while(n>0) {
        reversed = reversed*10 + n%10;
        n /= 10;
    }
    return original == reversed;
}

int main() {
    int num;
    cout<<"Enter number: ";
    cin>>num;
    
    if(isPalindrome(num))
        cout<<num<<" is PALINDROME";
    else
        cout<<num<<" is NOT PALINDROME";
    return 0;
}
