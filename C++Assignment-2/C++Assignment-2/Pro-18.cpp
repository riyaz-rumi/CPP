// Implement pure virtual function
#include <iostream>
using namespace std;

class Base {
public:
	virtual void msg() = 0;
};

class Derived: public Base {
public:
	void msg() { cout << "message of Derived Class" << endl; }
};

int main() {
	// Base p; cannot instantiate object of Abstract Base Class
	Derived d;
	d.msg(); // message of Base Class
	return 0;
}