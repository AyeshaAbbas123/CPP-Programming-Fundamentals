#include<iostream>
using namespace std;
int main() {
    float a,b;
    int choice;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    cout<<"1. Add  2. Subtract  3. Multiply  4. Divide\n";
    cin>>choice;
    
    if(choice==1) cout<<"Result: "<<a+b;
    else if(choice==2) cout<<"Result: "<<a-b;
    else if(choice==3) cout<<"Result: "<<a*b;
    else if(choice==4) cout<<"Result: "<<a/b;
    else cout<<"Invalid choice!";
    return 0;
}
