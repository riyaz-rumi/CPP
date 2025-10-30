#include <iostream>
#include <cstring>
using namespace std;
class Base {
    int id, salary;
    string name;
    friend void netsal(Base*);
public:
    Base() {
        id = 0;
        name = "Undefined!";
        salary = 0;
    }
    inline void getdata() {
        cout << "id, Name & Salary : ";
        cin >> id >> name >> salary;
    }
    inline void putdata() {
        cout << "id : " << id << endl << "Name : " << name << endl << "Salary : " << salary << endl << endl;
    }
};
void netsal(Base* e) {
    for (int i = 0, net_sal = 0; i < 3; i++)
    {
        net_sal = e[i].salary - int(e[i].salary * 0.1);
        cout << "Net Salary : " << net_sal << endl;
    }
}
int main()
{
    Base emp[3];
    for (int i = 0; i < 3; i++)
        emp[i].getdata();
    for (int i = 0; i < 3; i++)
        emp[i].putdata();
    netsal(emp);
    return 0;
}