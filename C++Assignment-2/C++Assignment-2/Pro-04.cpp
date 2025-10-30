// Basic to Class type Conversion
#include <iostream>
using namespace std;

class Time {
	short int hour, min, sec;
public:
	Time(long int seconds = 0) {
		sec = (seconds) % 60;
		min = (seconds / 60) % 60;
		hour = (seconds / 60) / 60;
	}
	friend void the_time(Time &);
};
inline void the_time(Time & t) {
	cout << t.hour << " Hour(s) ";
	cout << t.min << " Minute(s) ";
	cout << t.sec << " Second(s) ";		
}

main() {
	long int seconds;
	cout << "Input seconds: ";
	cin >> seconds;

	Time t = seconds; // Basic to Class type Conversion
	the_time(t);
	return 0;
}