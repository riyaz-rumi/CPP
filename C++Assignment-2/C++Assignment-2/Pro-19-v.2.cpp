// Use of RTTI
#include <iostream>
#include <typeinfo>  //for 'typeid' operator
using namespace std;

class Person { };
class Employee : public Person { };

int main () {
   Person p, *pptr;
   Employee e, *eptr;
   
   cout << typeid(p).name() << endl;       // 6Person
   cout << typeid(e).name() << endl;      // 8Employee
   cout << typeid(pptr).name() << endl;   // P6Person
   cout << typeid(*pptr).name() << endl;  // 6Person    
   cout << typeid(eptr).name() << endl;   // P8Employee
   cout << typeid(*eptr).name() << endl;  // 8Employee
   
   return 0;
}