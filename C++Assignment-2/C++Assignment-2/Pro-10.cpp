/*
-> Multilevel Inheritance (A -> B -> C)
-> Class
	* A is Base/Super/Parent
	* B is Derived/Sub/Child of A
	* C is Derived/Sub/Child of B
-> Public Derivation
	* C can access public & protected members of A & B
*/

#include <iostream>
using namespace std;

class A {
protected:
	int a, b;
public:	
	inline int get_a() { return a; }
	inline int get_b() { return b; }
};

class B: public A {
protected:
	int total, average;
public:
	inline int get_sum() { return total; }
	inline int get_avg() { return average; }
};
class C: public B {
public:
	C(int a1 = 0, int b2 = 0) {
		a = a1;
		b = b2;
		total = a + b;
		average = total / 2;
	}
};

main()
{
	C c(93, 68);
	cout << "a: " << c.get_a() << endl;
	cout << "b: " << c.get_b() << endl;
	cout << "Sum: " << c.get_sum() << endl;
	cout << "Avg: " << c.get_avg() << endl;
	return 0;
}