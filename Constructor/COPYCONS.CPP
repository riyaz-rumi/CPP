// Copy Constructor
#include <iostream.h>
#include <conio.h>
#include <iomanip.h>
#include <string.h>
class Base {
	int id, salary;
	char name[10];
public:
	Base(int i, char n[],int s) {
		id = i;
		strcpy(name, n);
		salary = s;
	}
	// Copy Constructor
	Base(Base& object) {
		id = object.id;
		strcpy(name, object.name);
		salary = object.salary;
	}
	void putdata(void) {
		cout << setw(5) << id << setw(10) << name << setw(8) << salary << endl;
	}
};
void main() {
	clrscr();
	Base obj1(1,"Salesman", 5000);
	Base obj2(obj1);

	obj1.putdata();
	obj2.putdata();
	getch();
}