#include <iostream>
#include <iomanip>
#include <string>
#include <conio.h>
using namespace std;
class Exam {
    int rno, mark[4];
    string name;
public:
    void student_info(void);
    void total_marks(void);
    void result();
    friend Exam marks(Exam, Exam);  
    
};

void Exam :: student_info(void) {
        cout << "Roll no.: ";        
        cin >> rno;
        
        cout << "Student Name: ";
        cin >> name;
}

void Exam :: total_marks(void) {
    int sum = 0;
    for (int i = 0; i < 4; i++) {
        cout << mark[i] << setw(5);
        sum += mark[i];
    }
    cout << sum << endl;
}
void Exam :: result() {
    Exam in, ex, r;
    r = marks(in, ex);
    cout << setw(5) << rno << setw(10) << name << setw(5);

    int total_marks = 0;
    for (int i = 0; i < 4; i++) {
        cout << r.mark[i] << setw(5);
        total_marks += r.mark[i];
    }
    cout << total_marks << endl;
}
    
Exam marks(Exam in, Exam ex) {
    Exam result;

    cout << "---Internal Marks---" << endl;
    for (int i = 0; i < 4; i++)
        cin >> in.mark[i];

    cout << "---External Marks---" << endl;
    for (int i = 0; i < 4; i++)
        cin >> ex.mark[i];

    for (int i = 0; i < 4; i++)
        result.mark[i] = in.mark[i] + ex.mark[i];

    return result;
}

int main() {
    Exam student;
    student.student_info();
    student.result();
    return 0;
}