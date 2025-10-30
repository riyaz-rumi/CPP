#include <iostream.h>
int main(int argc, char* argv[]) {
	cout << "argc = " << argc << endl;
	cout << "File Name (argv[0]) = " << argv[0] << endl;
	for (int i = 1; i < argc; ++i)
		cout << "argv[" << i << "] = " << argv[i] << endl;
	return 0;
}