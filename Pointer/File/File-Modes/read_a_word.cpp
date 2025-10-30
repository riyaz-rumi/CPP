#include <iostream>
#include <fstream>
using namespace std;

int main() {

	ifstream file;
	char word[10];
	file.open("E:/BCA/cpp/File-Modes/students.txt", ios::in);

	// read 1st word
	file >> word;
	cout << word;
	file.close();
	return 0;
}