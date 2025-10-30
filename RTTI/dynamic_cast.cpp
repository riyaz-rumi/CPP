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
   Person person;
   Person *pptr = &person;
   
   Employee employee;
   Employee *eptr;
   
  	pptr = dynamic_cast<Person*>(eptr);
    pptr->pmsg();
//   ptr->emsg();
   // The string returned by typeid::name is implementation-defined
   /*
   std::cout << typeid(person).name() << std::endl;   // Person (statically known at compile-time)
   std::cout << typeid(employee).name() << std::endl; // Employee (statically known at compile-time)
   std::cout << typeid(ptr).name() << std::endl;      // Person * (statically known at compile-time)
   std::cout << typeid(*ptr).name() << std::endl;     // Employee (looked up dynamically at run-time
                                                      //           because it is the dereference of a
                                                      //           pointer to a polymorphic class)
    */
}