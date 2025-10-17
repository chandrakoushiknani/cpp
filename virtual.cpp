// Illustrate virtual functions. 
#include<iostream>
using namespace std;
class A{
	public:
		A(){
			cout<<"class A constructor invoked ";
		
	}
	~A(){
			cout<<"class A destructor is invoked";
	}	};
class B
public A{
	B(){
		cout<<"class B constructor is invoked";
		
	}
	~B(){
		cout<<"class B destructo#include <iostream>
using namespace std;

class A {
public:
    A() {
        cout << "class A constructor invoked\n";
    }
    ~A() {
        cout << "class A destructor is invoked\n";
    }
};

class B : public A {
public:
    B() {
        cout << "class B constructor is invoked\n";
    }
    ~B() {
        cout << "class B destructor is invoked\n";
    }
};

class C : public A {
public:
    C() {
        cout << "class C constructor is invoked\n";
    }
    ~C() {
        cout << "class C destructor is invoked\n";
    }
};

int main (){
	
B b;
C c;

}
