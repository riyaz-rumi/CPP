// Use of RTTI
#include <iostream>
#include <typeinfo>  //for 'typeid' to work
using namespace std;

class Person {
public:
   void pmsg() {
  		cout << "From Person." << endl;
   }
};

class Employee : public Person {
public:
	void emsg() {
  		cout << "From Employee." << endl;
   }
};
int main () {
   Person p, *pptr;
   Employee e, *eptr;
   
//   pptr = dynamic_cast<Person*>(eptr);
   pptr->pmsg();                          // From Person.

   cout << typeid(p).name() << endl;      // 6Person
   cout << typeid(e).name() << endl;      // 8Employee
   cout << typeid(pptr).name() << endl;   // P6Person
   cout << typeid(*pptr).name() << endl;  // 6Person    
   cout << typeid(eptr).name() << endl;   // P8Employee
   cout << typeid(*eptr).name() << endl;  // 8Employee
   
   return 0;
}