#include <iostream.h>
#include <fstream.h>
#include <conio.h>
void main() {

	ofstream f1("e:\\test-1.txt"); // open in write mode
	f1 << "Hello Good Evening" << endl;
	f1.close();

	ifstream f2("e:\\test-1.txt"); // open in read mode
	f2.seekg(6);
	char c;
	clrscr();

	// following loop will print "Good" sequentially
	while (f2.tellg() <= 9) {
		f2.get(c);
		cout << c;
		getch();
	}
	f2.close();

}