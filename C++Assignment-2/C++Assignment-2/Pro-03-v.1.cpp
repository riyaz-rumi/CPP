// Overload Unary Decrement Operator
#include <iostream>
using namespace std;

class integer {
public:
	short int i;
	integer (int x = 0) : i(x) { }
	friend void operator -- (integer &);
};

void operator -- (integer &a) {
	a.i = --(a.i);
}

main() {
	integer a = 10;
	cout << "a: " << a.i << endl;
	--a;
	cout << "Pre-Decrement --a: " << a.i << endl;
	--a;
	cout << "Post-Decrement a--: " << a.i << endl; 
	return 0;
}