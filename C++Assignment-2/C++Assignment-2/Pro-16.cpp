// Use of "this" pointer
#include <iostream>
using namespace std;

class Product {
	int qty;
	float rate;
public:
	Product(int qty = 0, float rate = 0) {
		this->qty = qty;
		this->rate = rate;
	}
	inline void amount() {
		cout << "Quantity: " << qty << endl;
		cout << "Rate : " << rate << endl;
		cout << "Tot. Amount: " << qty * rate << endl;
	}
};
main() {
	Product p(30, 5);
	p.amount();
	return 0;
}