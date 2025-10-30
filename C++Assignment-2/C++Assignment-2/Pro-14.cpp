// Pointer to object
#include <iostream>
#include <typeinfo>
using namespace std;

class Person {
public:
	void msg() { cout << "message of class Person" << endl; }
};

int main() {
	Person obj, *p = &obj;
	cout << typeid(p).name() << endl; 
	
	p->msg(); // message of class Person

	cout << typeid(p).name() << endl; 
	cout << typeid(*p).name() << endl; 

	return 0;
}