#include <iostream>
#include <typeinfo> // <-- for typeid operator
using namespace std;

int main() {
    
    int rollno = 50;
    int *ptr;
    float price = 500.35;
    char ch = 'C';

    cout << typeid(rollno).name() << endl; // 7i
    cout << typeid(ptr).name() << endl; // 5Pi
    cout << typeid(price).name() << endl; // 3f
    cout << typeid(ch).name() << endl; // 7c
        
    return 0;
}
