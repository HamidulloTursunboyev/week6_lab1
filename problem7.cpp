#include <iostream>
using namespace std;
int gcd(int num1,int num2) {
    while (num2!=0) {
        int temp = num2;
        num2 = num1%num2;
        num1 = temp;
    }
    return num1;
}
int main() {
    int num1, num2;
    cout<<"Enter two numbers to find gcd:"<<endl;
    cin>>num1>>num2;
    cout<<gcd(num1,num2);
    return 0;
}