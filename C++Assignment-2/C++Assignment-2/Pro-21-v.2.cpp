// Unformatted I/O operation
#include <iostream>
using namespace std;

int main () {
    char s[20];
    cin.getline(s, 20); // gets more than one word until Enter key
    cout.write(s, 20);  // writes more than one word until Enter key
    return 0;
}