#include <iostream>
#include <fstream>
using namespace std;

int main() {

	ofstream file("E:/BCA/cpp/File-Modes/students.txt", ios::trunc);

	if (file.is_open()) {
		file << "Age: " << 25 << endl;
		file << "Grade: " << 'A' << endl;
	} else {
		cerr << "Error occured in opening the file" << endl;
		return 1;
	}

	file.close();
	return 0;
}