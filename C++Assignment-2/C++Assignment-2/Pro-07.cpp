/*
-> Single Inheritance
-> Class
	* B is Base/Super/Parent
	* D is Derived/Sub/Child
-> Public Derivation
	* D can access B's public members
	* D can't access B's private members via public members
*/
#include <iostream>
using namespace std;

class Base {
protected:
	float a, b;
public:
	Base(float a1 = 0, float b1 = 0): a(a1), b(b1) { }
	inline float get_a() { return a; }
	inline float get_b() { return b; }
};

class Derived: public Base {
	float total, average;
public:
	Derived(float a, float b): Base(a, b) { // <-- MIMP
		total = get_a() + get_b();
		average = total / 2;
	}
	inline float sum() { return total; }
	inline float avg() { return average; }
};

main()
{
	Derived d(4, 6);
	cout << "a: " << d.get_a() << endl;
	cout << "b: " << d.get_b() << endl;
	cout << "Sum: " << d.sum() << endl;
	cout << "Avg: " << d.avg() << endl;
	return 0;
}