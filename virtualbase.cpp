#include<iostream>
using namespace std;
class A{
	public:
		void show A()
		{
			cot<<"show() of class A "<<endl;
		}
};
class B: virtual public A{
	public:
		void show B()
		{
			cout<<"show() of class B"<<endl;
		}
};
class C: virtual public A{
	public:
		void show C ()
		{
			cout<<"show() of class C"<<endl;
		}
};
class D: virtual public A{
	public:#include <iostream>
using namespace std;

class A {
public:
    void show() {
        cout << "show() of class A" << endl;
    }
};

class B : virtual public A {
public:
    void show() {
        cout << "show() of class B" << endl;
    }
};

class C : virtual public A {
public:
    void show() {
        cout << "show() of class C" << endl;
    }
};

class D : public B, public C {   // D inherits from B and C
public:
    void show() {
        cout << "show() of class D" << endl;
    }
};

int main() {
    D d;

    d.show();       // Calls D’s show()
    d.A::show();    // Calls A’s show() (no ambiguity because of virtual base)
    d.B::show();    // Calls B’s show()
    d.C::show();    // Calls C’s show()

    return 0;
}

		void show D()
		{
			cout<<"show() of class D"<<endl;
		}
};
int main(){
	D d;
	d.
}
	
