// Overload Unary Minus Operator
#include <iostream>
using namespace std;

class integer {
	short int i;
public:
	integer (int x = 0) : i(x) { }
	friend void operator - (integer &);
	friend ostream & operator << (ostream &, integer &);
};

void operator - (integer &a) {
	a.i = -(a.i);
}

ostream & operator << (ostream & cout, integer & a) {
	cout << a.i << endl;
	return cout;
}

main() {
	integer a = 10;
	cout << "a: " << a;
	-a;
	cout << "a: " << a;
	return 0;
}