// Implement virtual function with default argument
#include <iostream>
using namespace std;

class Base {
public:
	virtual void greet(string msg = "Good Morning") {
		cout << msg << endl; 
	}
};

class Derived: public Base {
public:
	virtual void greet(string msg) {
		cout << "Hi, " << msg << endl; 
	}
};

int main() {
	Derived d;
	Base *p = &d;

	p->greet();                // Hello, Good Morning   
	p->greet("Good Evening");  // Hello, Good Evening

	return 0;
}