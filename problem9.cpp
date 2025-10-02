#include <iostream>
using namespace std;
double sum(double num1, double num2) { return num1+num2;};
double subtract(double num1, double num2) {return num1-num2;}

double product (double num1, double num2) { return num1*num2;}
double division(double num1, double num2) {
    if (num2!=0) return num1/num2;
    else {cout<<" it cannot divide by zero "<<endl; return 0;}
}
int main() {
    double num1, num2;
    cout<<"Enter two numbers: "<<endl;
    cin>>num1>>num2;
    cout<<"sum is:"<<sum(num1,num2)<<endl;
    cout<<"subtract is:"<<subtract(num1,num2)<<endl;
    cout<<"product is:"<<product(num1,num2)<<endl;
    cout<<"division is:"<<division(num1,num2);
    return 0;
}

