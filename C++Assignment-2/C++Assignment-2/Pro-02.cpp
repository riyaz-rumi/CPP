// Concatenate two Strings by operator overloading.
#include <iostream>
#include <cstring>
using namespace std;

class String {
public:
	char * s;
	String (const char * str = " ") {
		s = new char[strlen(str) + 1];
		strcpy(s, str);
	}
	friend String operator + (const String &, const String &);
};

String operator + (const String & s1, const String & s2) {
	String s3;
	s3.s = new char[strlen(s1.s) + strlen(s2.s) + 1];
	strcpy(s3.s, s1.s);
	strcat(s3.s, " ");
	strcat(s3.s, s2.s);
	return s3;
}

main() {
	String s1 = "Life's", s2 = "Good", s3;
	s3 = s1 + s2;
	cout << s3.s << endl;
	return 0;
}