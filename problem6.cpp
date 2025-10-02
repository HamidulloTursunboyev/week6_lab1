#include <iostream>
using namespace std;
int factorial(int n) {
    int f=1;
    for(int i=1;i<=n;i++) {
        f*=i;
    }
    return f;
}
int factorial() {
    return 1;

}
int main() {
    int n;
    cout<<"enter a number:" ;
    cin>>n;
    cout<<n<<"! = "<<factorial(n);
    cout<<"when called without parameter:"<<factorial();
    return 0;
}