#include <iostream.h>
#include <conio.h>
#include <fstream.h>
void main() {
	fstream fwrite("d:\\test.txt", ios::out);
	clrscr();
	fwrite << "Good Morning, My name is ..." << endl;
	fwrite.close();
	ifstream fread("d:\\test.txt", ios::in);
	char c;
	while(fread) {
		getch();
		fread.get(c);
		cout << c;
	}
	fread.close();
	cout << "Press any key to exit" << endl;
	getch();
}