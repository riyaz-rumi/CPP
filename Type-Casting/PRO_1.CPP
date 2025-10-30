#include <iostream>
//#include <conio.h>
using namespace std;

int main() {
	//clrscr();
	int *a = new int[10], sum = 0;
	
	for (int i = 0; i < 10; i++) {
		cin >> a[i];
		sum += a[i];
	}
	
	float avg = (float)sum/10;
	cout << avg << endl << endl;

//	Comperison
	for (int i = 0, sum = 0; i < 10; i++) {
		if (a[i] > avg) 	
			cout << a[i] << endl;
	}
	return 0;
}
