#include <iostream>
#include <fstream>
#include <cerrno>
#include <cstring>
using namespace std;

int main()
{
    fstream file;
    file.open("e:/BCA/students.txt", ios::out);
    if (!file.is_open()) {
        cerr << "ERROR No.: " << errno << endl;
        cerr << "ERROR: " << strerror(errno) << endl;
        // perror("ERROR");
        return false;
    }
    else {
        file << "Roll No.: " << 100 << endl;
        file << "Name: " << "Ivan Bayross" << endl;
        cout << "Writing Operation is performed successfully!" << endl;
    }
    file.close();

/*
    file.open("e:/BCom/students.txt", ios::in);
    if (!file.is_open()) {
        cerr << "ERROR No.: " << errno << endl;
        cerr << "ERROR: " << strerror(errno) << endl;
        // perror("ERROR");
        return false;
    }
    else {
        string s;
        while (getline(file, s)) {
            cout << s << endl;
        }
        cout << endl << "Reading Operation is performed successfully!" << endl;
    }
    file.close();
*/
    return 0;
}