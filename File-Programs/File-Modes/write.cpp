#include <iostream>
#include <fstream>
using namespace std;

int main() {

	ofstream file("E:/BCA/cpp/File-Modes/students.txt", ios::out);

	if (file.is_open()) {
		file << "Roll no.: " << 100 << endl;
		file << "Name: " << "Krish" << endl;
	} else {
		cerr << "Error occured in opening the file" << endl;
		return 1;
	}

	file.close();
	return 0;
}