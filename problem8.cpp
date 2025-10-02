#include <iostream>
using namespace std;
void printMax(double a, double b, double c) {
    double max = a;
    if (max < b) { max = b; }
    if (max < c) { max = c;  }
    cout<<" the maximum = "<<max<<endl;

}
void printMin(double a, double b, double c) {
    double min = a;
    if (min > b) { min = b;  }
    if (min > a) { min = a;  }
    cout<<"the minimum = "<<min<<endl;
}
int main() {
    int a, b, c;
   cout<< "enter three numbers";
    cin>>a>>b>>c;
    printMax(a,b,c);
    printMin(a,b,c);

    return 0;
}