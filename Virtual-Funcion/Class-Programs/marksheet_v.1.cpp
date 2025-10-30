#include <iostream>
#include <iomanip>
#include <string>
#include <conio.h>

using namespace std;

class Exam {

    int rno, mark[4];
    string name;

public:

    void get_marks(void) {
        cout << "Roll no.: ";
        cin >> rno;

        cout << "Student Name: ";
        cin >> name;

        cout << "4 Subjects' Marks: ";
        for (int i = 0; i < 4; i++)
            cin >> mark[i];
    }

    void put_marks(Exam internal, Exam external) {
        rno = internal.rno;
        name = internal.name;    
        int totalmarks = 0;

        for (int i = 0; i < 4; i++) {
            mark[i] = internal.mark[i] + external.mark[i];
            totalmarks += mark[i];
        }
        cout << setw(5) << rno << setw(20) << name << setw(5);

        int sum = 0;
        for (int i = 0; i < 4; i++) {
            cout << mark[i] << setw(5);
            sum += mark[i];
        }
        cout << sum << endl;
    }

};

int main() {
    Exam internal[2], external[2], result[2];

    for (int i = 0; i < 2; i++)    
	internal[i].get_marks();

    for (int i = 0; i < 2; i++)     
	external[i].get_marks();

    for (int i = 0; i < 2; i++)     
	result[i].put_marks(internal[i], external[i]);

    return 0;
}