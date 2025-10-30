// Class to Basic type Conversion
// Second Counter
#include <iostream>
using namespace std;

class Time {
	short int hour, min, sec;
public:
	Time(int h = 0, int m = 0, int s = 0): hour(h), min(m), sec(s) { }	

	operator long int() const {
		int new_sec;
		new_sec = (hour * 60 * 60) + (min * 60) + sec;
		return new_sec;
	}
};

main() {
	cout << "Second Counter:-" << endl;
	short int h, m, s;
	cout << "Hour(s): ";  	cin >> h;
	cout << "Minute(s): ";	cin >> m;
	cout << "Second(s): ";	cin >> s;

	Time time(h, m, s); // Dynamic Initialization

	long int seconds = time; // Class to Basic type Conversion

	cout << "Seconds: " << seconds << endl;
	return 0;
}