#include<iostream>
using namespace std;

// Function to check prime
bool isPrime(int n) {
    if(n<=1) return false;
    for(int i=2; i*i<=n; i++) {
        if(n%i==0) return false;
    }
    return true;
}

int main() {
    int num;
    cout<<"Enter number: ";
    cin>>num;
    
    if(isPrime(num))
        cout<<num<<" is PRIME";
    else
        cout<<num<<" is NOT PRIME";
    return 0;
}
