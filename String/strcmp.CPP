#include <iostream.h>
#include <string.h>
#include <conio.h>

class String {
public:
	char* str;
	friend int operator > (String, String);
	friend int operator < (String, String);
	friend int operator == (String, String);
	String() { }
	String(char* s) {
		str = new char[strlen(s) + 1];
		strcpy(str, s);
	}
	inline void show() { cout << str << endl; }
};

int operator > (String s1, String s2) {
	if (strcmp(s1.str, s2.str) > 0)
		return 1;
	else
		return 0;
}
int operator < (String s1, String s2) {
	if (strcmp(s1.str, s2.str) < 0)
		return 1;
	else
		return 0;
}
int operator == (String s1, String s2) {
	if (strcmp(s1.str, s2.str) == 0)
		return 1;
	else
		return 0;
}

main() {
	clrscr();
	char* s;
	String s1, s2;
	cout << "Input s1: ";
	cin >> s;
	s1 = s; // Basic type to Class type Conversion
	s = "";
	cout << "Input s2: ";
	cin >> s;
	s2 = s; // Basic type to Class type Conversion
	cout << "s1: " << s1.str << endl;
	cout << "s2: " << s2.str << endl;
	if (s1 > s2)
		cout << s1.str << " is greater than " << s2.str << endl;
	else if (s1 < s2)
		cout << s1.str << " is less than " << s2.str << endl;
	else if (s1 == s2)
		cout << s1.str << " & " << s2.str << " both are equal." << endl;
	return 0;
}