// Class to Class type Conversion
#include <iostream>
using namespace std;

class Details {
public:
	float qty, rate;
	Details(float q, float r) : qty(q), rate(r) {
		cout << "Quantity: " << qty << endl;
		cout << "Rate : " << rate << endl;
	}
};

class Product {
	float amt;
public:
	Product() { }
	Product(Details & p) { amt = p.rate * p.qty; }
	inline void get_amount() {
		cout << "Tot. Price: " << amt << endl;
	}
};

main() {
	Details p1(30, 4);
	Product amt;
	amt = p1; // Class to Class type Conversion
	amt.get_amount(); 
	return 0;
}