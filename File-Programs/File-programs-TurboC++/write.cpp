#include <iostream.h>
#include <fstream.h>

main() {
	ofstream file; // ofstream file("e:\\text.txt");

	file.open("e:\\text.txt");
	file << "writing operations";
	file.close();
	return 0;
}