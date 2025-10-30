#include <iostream>
using namespace std;

class Base {
public:
	virtual void msg() { cout << "message of Base Class" << endl; }
};
class Derived: public Base {
public:
	void msg() { cout << "message of Derived Class" << endl; }
};

int main() {
	Base *p;
	Derived d;
	p = &d;
	p->msg(); // message of Derived Class
	return 0;
}
