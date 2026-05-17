#include<iostream>
using namespace std;

// Function to calculate power
int power(int base, int exp) {
    int result = 1;
    for(int i=0; i<exp; i++) {
        result *= base;
    }
    return result;
}

int main() {
    int x, n;
    cout<<"Enter base (x): ";
    cin>>x;
    cout<<"Enter exponent (n): ";
    cin>>n;
    
    cout<<x<<"^"<<n<<" = "<<power(x,n);
    return 0;
}
