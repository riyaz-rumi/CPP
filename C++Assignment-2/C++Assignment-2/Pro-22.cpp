// All manipulators
#include <iostream>
#include <iomanip>
using namespace std;

int main () {
    int i = 20;
    cout << setw(4) << i << endl;

    float f = 1.45757;
    cout << setprecision(3) << f << endl;

    string s = "Life's Good";
    cout << setw(20) << setfill('~') << s << endl;

    
    return 0;
}