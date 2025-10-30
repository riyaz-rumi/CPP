#include <iostream.h>
#include <fstream.h>
#include <conio.h>

main() {
	ifstream file; // ifstream file("e:\\text.txt");

	char * word;
	file.open("e:\\text.txt", ios::in);

	clrscr();
	// read 1st word
	file >> word;
	cout << word;
	file.close();
	getch();

	return 0;
}