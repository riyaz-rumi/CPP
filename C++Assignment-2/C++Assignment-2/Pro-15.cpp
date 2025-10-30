// Pointer to derived class
#include <iostream>
#include <typeinfo>
using namespace std;

class Base {
public:
	void msg() { cout << "message of Base Class" << endl; }
};
class Derived: public Base {
public:
	void msg() { cout << "message of Derived Class" << endl; }
};

int main() {
	Base *p;
	Derived d;

	cout << typeid(p).name() << endl; 
	cout << typeid(*p).name() << endl; 
	
	p = &d;
	p->msg(); // message of Base Class

	cout << typeid(p).name() << endl; 
	cout << typeid(*p).name() << endl; 

	return 0;
}