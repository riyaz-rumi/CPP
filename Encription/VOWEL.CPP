#include <iostream>
#include <fstream>
using namespace std;

int main() {
	fstream file;

	file.open("d:/alphabets.txt", ios::out);
	file << "ABCDEFGHIJKLMNOPQRSTUVWXYZ" << endl;
	file.close();

	file.open("d:/alphabets.txt", ios::in);

	char c;
	int counter = 0;
	while (file) {
		file.get(c);
		switch(c) {
			case 'a':
			case 'A':
			case 'e':
			case 'E':
			case 'i':
			case 'I':
			case 'o':
			case 'O':
			case 'u':
			case 'U':
				++counter;
				break;
		}
	}
	cout << "Vowels: " << counter << endl;

	file.close();
	return 0;
}

