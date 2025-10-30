#include <iostream.h>
#include <fstream.h>
#include <conio.h>

void main() {

	ofstream f1("e:\\test-2.txt"); // open in write mode
	f1.seekp(6);

	char c;
	clrscr();

	while (f1.tellp() <= 9) {
		cin.get(c);
		f1.put(c);
	}
	f1.close();
}