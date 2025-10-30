/*
-> Heirarchical Inheritance
-> Class
	* A is Base/Super/Parent
	* B & C is Derived/Sub/Child
-> Public Derivation
	* B & C can access A's public & protected members
*/

#include <iostream>
using namespace std;
#define PI 3.14

class Circle {
protected:
	float r;
public:
	inline float radius() { return r; }
};

class Area: public Circle {
public:
	Area(int a) {	r = a;	}
	inline float area() { return (PI * r * r); }
};

class Circum: public Circle {
public:
	Circum(int c) {	r = c;	}
	inline float circumference() { return (2 * PI * r); }
};

main()
{
	Area c1(5);
	cout << "c1's radius: " << c1.radius() << endl;
	cout << "c1's area: " << c1.area() << endl;

	Circum c2(5);
	cout << "c2's radius: " << c2.radius() << endl;
	cout << "c2's circumference: " << c2.circumference() << endl;
	return 0;
}