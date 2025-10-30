#include <iostream.h>
#include <conio.h>

class Complex {
	int real, imagine;
public:
	Complex(int x = 0, int y = 0) : real(x), imagine(y) { }
	inline void show();
	Complex operator+(Complex c2) {
		Complex c3;
		c3.real = real + c2.real;
		c3.imagine = imagine + c2.imagine;
		return c3;
	}
};
inline void Complex :: show() {
	cout << "(" << real << ", " << imagine << ")" << endl;
}
int main() {
	clrscr();
	Complex c1(10, 12), c2(4, 25), c3;
	cout << "c1 = ";	c1.show();
	cout << "c2 = ";	c2.show();
	c3 = c1 + c2;
	cout << "c3 = ";  	c3.show();
	return 0;
}