#include <iostream>
using namespace std;
class base {
public:
    virtual void print() {
        cout << "print() of base class" << endl;
    }
};
class derived : public base {
public:
    derived() {
        cout << "Constructor of derived" << endl;
    }
    void print() override {
        cout << "print() of derived class" << endl;
    }
};
int main() {
    base* bptr;
    base b;
    derived d;
    bptr = &b;
    bptr->print(); 
    bptr = &d;
    bptr->print(); 

    return 0;
}
