#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

class Employee {
    int id, salary;
    string name;
public:
    static int count;
    inline void getdata() {
        cin >> this->id >> this->name >> this->salary;
        cout << endl;
    }
    inline void putdata() {
        ++count;
        cout << this->id << " " << this->name << " " << this->salary << endl; 
    }
};
int Employee :: count;
int main()
{
    Employee e[3]; // ARRAY OBJECT (HAVING MULTI-OBJ(s))
    Employee e1, e2, e3; // SINGLE OBJECT
/*

    // FOR SIMPLE OBJECTS
    e1.getdata();    
    e2.getdata();    
    e3.getdata();

    e1.putdata();    
    e2.putdata();    
    e3.putdata();
*/
    // FOR ARRAY OF OBJECTS 
    for (int i = 0; i < 3; i++)
        e[i].getdata();
    for (int i = 0; i < 3; i++)
        e[i].putdata();
    cout << Employee :: count;
    return 0;
}