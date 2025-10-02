#include <iostream>
#include <cmath>
using namespace std
void fun(double r) {
    double circumference = 2 * M_PI * r;
    double area = M_PI * r * r;
    cout << "Aylana uzunligi = " << circumference << endl;
    cout << "Aylana yuzi = " << area << endl;
}
void fun(double a, double b) {
    double perimeter = 2 * (a + b);
    double area = a * b;
    cout << "To‘rtburchak perimetri = " << perimeter << endl;
    cout << "To‘rtburchak yuzi = " << area << endl;
}

int main() {
    double r;
    cout << "Radiusni kiriting: ";
    cin >> r;
    fun(r);
    double x, y;
    cout << "\nTo‘rtburchak tomonlarini kiriting (a va b): ";
    cin >> x >> y;
    fun(x, y);

    return 0;
}