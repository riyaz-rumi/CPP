#include <iostream>
#include <fstream>
using namespace std;

int main() {

	ofstream file("E:/BCA/cpp/File-Modes/students.txt", ios::app);

	file << "Age: " << 21 << endl;
	file << "Grade: " << 'A' << endl;

	file.close();

	return 0;
}