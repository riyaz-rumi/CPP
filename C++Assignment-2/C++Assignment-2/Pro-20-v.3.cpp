// Formatted I/O operation
#include <iostream>
using namespace std;

int main () {
    string s = "Life's Good";
    cout.width(20);
    cout.fill('*');
    cout << s << endl;
    return 0;
}