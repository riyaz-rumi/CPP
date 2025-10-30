#include <iostream.h>
#include <conio.h>

class Shape {
protected:
	float length, width;
public:
	Shape(float i = 0, float j = 0): length(i), width(j) { }
};

class Area: virtual public Shape {
protected:
	float aria;
public:
	inline float area() {
		aria = length * width;
		return aria;
	}
};

class Perimeter: virtual public Shape {
protected:
	float perim;
public:
	inline float perimeter() {
		perim = 2 * (length + width);
		return perim;
	}
};

class Rectangle: public Area, public Perimeter {
protected:
public:
	Rectangle(float i = 0, float j = 0): Shape(i, j) { }
};

main() {
	clrscr();
	Rectangle rect(13, 6);
	cout << "Rect. Area: " << rect.area() << endl;
	cout << "Rect. Perimeter: " << rect.perimeter() << endl;
	return 0;
}