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
	Base p; // throw error, since Base is the abstract class
	Derived d;
	d.msg(); // message of Derived Class
	return 0;
}