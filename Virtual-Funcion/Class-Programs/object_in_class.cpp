#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

class Employee {
    int id, salary;
    string name;
public:
Employee(){}
    // void getdata(int id, string name, int salary) {
    Employee(int id, string name, int salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }
    ~Employee() {
        cout << setw(3) << id << " ";
        cout << name;
        cout << setw(18 - name.length()) << " ";
        cout << setw(6);
        cout <<  salary << endl;
    }
};

int main()
{
    cout << setw(4) << "id " << "Employee" << setw(10) << " " << "Salary" << endl;
    Employee e1(1, "SMITH", 8000);
    Employee e2(2, "MARK",5000);
    return 0;
}