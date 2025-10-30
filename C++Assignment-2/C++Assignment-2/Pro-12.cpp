/*			 
-> Virtual Inheritance

-> Class
    * Shape is Parent
    * Area is Child of Shape
    * Perimeter is Child of Shape
    * Triangle is Child of Area & C

-> Public Derivation
    * Triangle can access public & protected members of Shape, Area & Perimeter
    * Triangle inherits traits two times of Shape

-> Shape is supposed to be Virtual Areaase Class
*/

#include <iostream>
using namespace std;

class Shape {
protected:
	float width, length;
public:
	inline float get_width() { return width; }
	inline float get_length() { return length; }
};

class Area: public virtual Shape {
public:
	inline float area() { return (length * width); }
};

class Perimeter: public virtual Shape {
public:
	inline float perimeter() { return (2 * (length + width)); }
};

class Rectangle: public Area, public Perimeter {
public:
	Rectangle(float i, float j) { width = i; length = j; }
};

main() {
	Rectangle rect(13, 6);
	cout << "Rect. width: " << rect.get_width() << endl;
	cout << "Rect. length: " << rect.get_length() << endl;
	cout << "Rect. Area: " << rect.area() << endl;
	cout << "Rect. Perimeter: " << rect.perimeter() << endl;
	return 0;
}