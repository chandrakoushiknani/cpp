#include<iostream>
using namespace std;

class Complex {
private:
    int real, imag;

public:
    void get() {
        cout << "Enter the real and imaginary parts: ";
        cin >> real >> imag;
    }

    void add(Complex c2, Complex c3) {
        int sumReal = real + c2.real + c3.real;
        int sumImag = imag + c2.imag + c3.imag;
        cout << "Sum = " << sumReal << " + " << sumImag << "i" << endl;
    }
};

int main() {
    Complex c1, c2, c3;
    c1.get();
    c2.get();
    c3.get();
    c1.add(c2, c3);
    return 0;
}
