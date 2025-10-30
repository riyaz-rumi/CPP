#include <iostream.h>
#include <string.h>
#include <conio.h>
#include <iomanip.h>

int main() {
	clrscr();
//	char* name = "riyaaz";
	char* temp = " ";
	strcpy(temp, "rumi");
//	cout << strlen(temp);
	for (int i = 0; i < strlen(temp); i++) {
		temp[i] += 1;
	}
	for (i = 0; i < strlen(temp); i++) {
		cout << temp[i];
	}

	return 0;

}