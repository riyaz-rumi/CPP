/*			 
-> Hybrid Inheritance (A -> B -> C <- D)
-> Class
	* A is Base/Super/Parent
	* D is Base/Super/Parent
	* B is Derived/Sub/Child of A
	* C is Derived/Sub/Child of B
-> Public Derivation
	* C can access public & protected members of A & B & D
*/

#include <iostream>
using namespace std;

class A {
protected:	float a;
public:		inline float get_a() { return a; }
};

class D {
protected:	float d;
public:		inline float get_d() { return d; }
};

class B: public A {
protected:	float b;
public:		inline float get_b() { return b; }
};

class C: public B, public D {
	float total, average;
public:
	C(float a1 = 0, float b1 = 0, float d1 = 0) {
		a = a1;		b = b1;		d = d1;
		total = a + b + d;
		average = total / 3;
	}
	inline float sum() { return total; }
	inline float avg() { return average; }
};

main()
{
	C c(4, 6, 4);
	cout << "a: " << c.get_a() << endl;
	cout << "b: " << c.get_b() << endl;
	cout << "d: " << c.get_d() << endl;
	cout << "Sum: " << c.sum() << endl;
	cout << "Avg: " << c.avg() << endl;
	return 0;
}