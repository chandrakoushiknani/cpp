#include <iostream>
using namespace std;

class Complex {
private:
    int real, imag;

public:
    void get() {
        cout << "Enter the values (real and imaginary): ";
        cin >> real >> imag;
    }
    // Overload + to directly print sum
    void operator+(Complex &c2) {
        cout << "Sum = " << real + c2.real << " + " << imag + c2.imag << "i" << endl;
    }
};

int main() {
    Complex c1, c2;

    c1.get();
    c2.get();
    // Use overloaded operator
    c1 + c2;   // Calls c1.operator+(c2)

    return 0;
}

