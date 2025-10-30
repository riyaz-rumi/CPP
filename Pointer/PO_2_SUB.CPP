#include <iostream.h>
#include <conio.h>
class Super {
protected:
	int super;
public:
	void s1msg() { cout << "message of Super Class" << endl; }
};
class Sub: public Super {
	int sub;
public:
	void s2msg() { cout << "message of Sub Class" << endl; }
};

main() {
	clrscr();
	Super s1, *s1p; // s1p is super class pointer-object

	Sub s2;
	s1p = &s2; // s1p gets reference of sub class object
			   // s1p now becomes the sub class object
			   // still can NOT have access to sub class members

//	s1p->s2msg(); <-- throw error
	cout << "Sub class object `s1p' can ";	s1p->s1msg();
	getch();
	return 0;
}