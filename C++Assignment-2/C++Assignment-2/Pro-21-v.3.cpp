// Unformatted I/O operation
#include <iostream>
using namespace std;

int main () {
	int a;
    cout << "Input a character or a number: ";
    a = cin.get();  // gets only one character
    cout << "The 1st character is: ";
    cout.put(a);    // puts only one character
    return 0;
}