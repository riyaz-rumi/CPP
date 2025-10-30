// Overload Unary Decrement Operator
#include <iostream>
using namespace std;

class charcter {
public:
	char ch;
	charcter (char c = 'A') : ch(c) { }
	friend void operator -- (charcter &);
};

void operator -- (charcter &c) {
	c.ch = --(c.ch);
}

main() {
	charcter c = 'L';
	cout << "c: " << c.ch << endl;
	--c;
	cout << "c: " << c.ch << endl;
	--c;
	cout << "c: " << c.ch << endl;
	return 0;
}