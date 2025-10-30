//#include <iostream.h>
#include <iostream>
#include <conio.h>
using namespace std;
class Base {
	int no1; // <-- private data member by default
	public:
		int no2; // <-- public data member
		void display() {
			cout << "Value of no2 = " << no2 << endl;
		}		
};
//void main() {
int main() {
//	clrscr();
	Base obj; // obj is an object (instance)
	//obj.no1 = 5; // will throw an error
	obj.no2 = 10; // will not throw an error
	obj.display();
	return 0;
}
