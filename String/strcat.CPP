#include <iostream.h>
#include <string.h>
#include <conio.h>

class String {
	char* str;
	friend String operator+(String s1, String s2);
public:
	String() { }
	String(char* s) {
		str = new char[strlen(s) + 1];
		strcpy(str, s);
	}
	inline void show() { cout << str << endl; }
};

String operator+(String s1, String s2) {
	String s3;
	s3.str = new char[strlen(s1.str) + strlen(s2.str) + 1];
	strcpy(s3.str, s1.str);
	strcat(s3.str, " ");
	strcat(s3.str, s2.str);
	return s3;
}

main() {
	clrscr();
	String s1("Hello");
	String s2("World");
	String s3;
	s3 = s1 + s2;
	cout << "s1: ";	s1.show();
	cout << "s2: ";	s2.show();
	cout << "s3: ";	s3.show();
	return 0;
}