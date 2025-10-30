// Containership
#include <iostream>
using namespace std;

class Bat {
public:
	int bat;
};

class Ball {
public:
	int ball;
	
};

class Wicket {
public:
	int wicket;
};

class Kit {
	Bat t1;
	Ball t2;
	Wicket t3;
public:

	Kit(int k1, int k2, int k3) {
		t1.bat = k1;
		t2.ball = k2;
		t3.wicket = k3;
	}

	inline void things() {
		cout << "No. of Bats: " << t1.bat << endl;
		cout << "No. of Balls: " << t2.ball << endl;
		cout << "No. of Wickets: " << t3.wicket << endl;
	}
};

main() {
	Kit kit(2, 6, 3);
	kit.things();
	return 0;
}
