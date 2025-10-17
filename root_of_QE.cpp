#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int a, b, c, d;
    double r1, r2;
    cout << "enter the values of a, b, c: ";
    cin >> a >> b >> c;
    d = b * b - 4 * a * c;
if (d > 0) {
        r1 = (-b + sqrt(d)) / (2 * a);
        r2 = (-b - sqrt(d)) / (2 * a);
        cout << "roots are real and distinct" << endl;
        cout << "r1 = " << r1 << " r2 = " << r2;
    }
    else if (d == 0) {
        r1 = r2 = -b / (2.0 * a);
        cout << "the roots are Equal..." << endl;
        cout << "r1 = " << r1 << " r2 = " << r2;
    }
    else {
        cout << "roots are imaginary";
    }
    return 0;
}

