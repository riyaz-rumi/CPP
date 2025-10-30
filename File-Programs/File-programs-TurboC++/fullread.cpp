#include <iostream.h>
#include <fstream.h>
#include <conio.h>
#include <stdio.h>

main() {
	ifstream file; // ifstream file("e:\\text.txt");

	char * str;
	file.open("e:\\text.txt", ios::in);

	while (!file.eof()) {
		file.getline(str, 80);
	}

	clrscr();
	puts(str);
	// cout << str;
	file.close();
	getch();

	return 0;
}