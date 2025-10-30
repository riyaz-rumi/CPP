#include <iostream>
#include <fstream>
using namespace std;

int main() {

	ifstream file("E:/BCA/cpp/File-Modes/students.txt", ios::in);
	char ch;	

	if (file.is_open()) {
		while (file) {
			file.get(ch);
			cout.put(ch);
		}
	} else {
		cerr << "Error occured in opening the file" << endl;
		return 1;
	}

	file.close();
	return 0;
}