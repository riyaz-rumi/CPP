#include <iostream.h>
#include <conio.h>

class string {
public:
	char* s;
	int i, len;
	string(char* str = 0) {
		i = 0;
		len = 0;
		while (str[i] != '\0') {
			len++;
			i++;
		}
		s = new char[len + 1];
		for (i = 0; ; i++) {
			if (str[i] == '\0')
			{
				s[i] = '\0';
				break;
			}
			s[i] = str[i];
		}
	}
	friend string operator + (string , string );

};
string operator + ( string s1, string s2) {
	string s3;
	s3 = new char[s1.len + s2.len + 1];
	int i = 0;
	while(s1.s[i] != '\0') {
		s3.s[i] = s1.s[i];
		i++;
	}
	int j = 0;
	while (s2.s[j] != '\0') {
		s3.s[i] = s2.s[j];
		j++;
		i++;
	}
	return s3;
}

main() {
	clrscr();
	string s1 = "walt";
	cout << "s1: " << s1.s << endl;
	string s2 = "disney";
	cout << "s2: " << s2.s << endl;
	string s3;
	s3 = s1 + s2;
	cout << "s3: " << s3.s << endl;
	getch();
	return 0;
}




