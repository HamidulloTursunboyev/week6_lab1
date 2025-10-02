#include <iostream>
using namespace std;

int getTriangularNumber(int n) {
    return n * (n + 1) / 2;
}
int main() {
    const int amount = 75;
    for (int i = 1; i <= amount; i++) {
        cout << getTriangularNumber(i) << "\t";
        if (i % 5 == 0) {
            cout << endl;
        }
    }
    return 0;
}
