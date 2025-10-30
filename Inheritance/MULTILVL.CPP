#include <iostream.h>
class gp {
protected:
	int i;
public:
	gp(int a = 0): i(a) { }
};
class p: public gp {
protected:
	int j;
public:
	p(int b = 0): j(b) { }
};
class c: public p {
protected:
	int total;
public:
	p(int m = 0, int n = 0): gp(m), p(n) {
		total = m + n;
		cout << total;
	}
};
main() {
	child c(4,6);
	return 0;
}