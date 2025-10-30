#include <iostream.h>
#include <conio.h>
int i;

class string {
	friend string operator + (string, string);
public:
	char* s;
	int len;
	string(char* arg = 0) {
		// count length
		for (i = 0, len = 0; arg[i] != '\0'; ++i, ++len);

		// occupy bytes
		s = new char[len + 1];

		// assign each char. to s
		for (i = 0; i < len; i++)
			s[i] = arg[i];

		s[i] = '\0';
	}
};

string operator + ( string first, string last) {
	string r;
	r.len = first.len + last.len + 1;

	// assign each char. to s
	for (i = 0; i < first.len; ++i)
		r.s[i] = first.s[i];

	// add a blank space
	r.s[i] = ' ';
	i++;

	// append each char. to s
	for (int j = 0; j < last.len; ++j, ++i)
		r.s[i] = last.s[j];

	r.s[i] = '\0';
	return r;
}

void main() {
	clrscr();
	string first, last, name;

	first = "Walt";
	last = "Disney";

	name = first + last;

	cout << name.s << endl;
	getch();
}