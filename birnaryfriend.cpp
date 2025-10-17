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
    friend void operator+(Complex &c1, Complex &c2);
};

         // Friend function definition
void operator+(Complex &c1, Complex &c2) {
    cout << "Sum = " << c1.real + c2.real
         << " + " << c1.imag + c2.imag << "i" << endl;
}

int main() {
    Complex c1, c2;
    c1.get();
    c2.get();
    // Use overloaded operator
    c1 + c2;   // Calls friend operator+

    return 0;
}

