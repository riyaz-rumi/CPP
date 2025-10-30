#include <iostream>
using namespace std;

int main()
{
    string s = "abc";
    if (s.at(0) > s.at(2))
        cout << "Hi";
    else
        cout << "Bye";
    return 0;
}

