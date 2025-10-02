#include <iostream>
#include <cmath>
using namespace std;
void fun(double r) {
    double circumference=2*M_PI*r;
    cout<<"Circumference is "<<circumference;
    double area=M_PI*r*r;
    cout<<"Area is "<<area;
}
int main() {
    double r;
    cout<<"enter radius of the circle";
    cin>>r;
    fun(r);
    return 0;
}