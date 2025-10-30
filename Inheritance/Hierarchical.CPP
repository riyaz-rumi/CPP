#include <iostream.h>
#include <conio.h>
#define PI 3.14

class Base;
class Derived1;
class Derived2;

class Base {
protected:
	float r;
public:
	inline void radius(float r1) { r = r1; }
};

class Derived1: public Base {
	float c_area;
public:
	inline float area() {
		c_area = PI * r * r;
		return c_area;
	}
};

class Derived2: public Base {
	float circum;
public:
	 inline float circumference() {
		circum = 2 * PI * r;
		return circum;
	}
};

main()
{
	clrscr();
	Derived1 c1;
	c1.radius(5);
	cout << "c1's area: " << c1.area() << endl;

	Derived2 c2;
	c2.radius(5);
	cout << "c2's circumference: " << c2.circumference() << endl;
	return 0;
}



