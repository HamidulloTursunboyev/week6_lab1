#include <iostream>
using namespace std;
int product(int x,int y){return x*y;}

int main() {
    int a,b;
    cout<<"Enter two numbers";
    cin>>a>>b;
    cout<<product(a,b)<<endl;
    return 0;
}