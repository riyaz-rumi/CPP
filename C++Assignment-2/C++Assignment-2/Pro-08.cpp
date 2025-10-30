/*
-> Multiple Inheritance
-> Class
	* A & B Base/Super/Parent
	* C is Derived/Sub/Child
-> Public Derivation
	* C can access public & protected members of A as well as B
*/
#include <iostream>
using namespace std;

class A {
	float a;
public:
	A(float a1): a(a1) { }
	inline float get_a() { return a; }
};

class B {
	float b;
public:
	B(float b1): b(b1) { }
	inline float get_b() { return b; }
};

class C: public A, public B {
	float total, average;
public:
	C(float a = 0, float b = 0): A(a), B(b) { } // <-- MIMP
	inline float sum() {
		total = get_a() + get_b();
		return total; 
	}
	inline float avg() {
		average = total / 2;
		return average; 
	}
};

main()
{
	C c(4.63, 6.46);
	cout << "a: " << c.get_a() << endl;
	cout << "b: " << c.get_b() << endl;
	cout << "Sum: " << c.sum() << endl;
	cout << "Avg: " << c.avg() << endl;
	return 0;
}