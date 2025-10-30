#include <iostream.h>
#include <conio.h>
#include <string.h>
//using namespace std;
class Login {
	char username;
	char password;
public:
	inline void connection_success() {
		cout << "Good Morning, " << username << endl;
	}
	inline void error_message() {
		cout << "Wrong Username or Password!" << endl;
	}
	void connect(void) {
		//cout << "------Login------" << endl;
		//cout << "Username: ";
		//cin >> username;
		//cout << "Password: ";
		//cin >> password;
		if (username == 'u' && password == 'p') {
			cout << "Good Morning, " << username << endl;
		}
		else {
			cout << "Wrong Username or Password!" << endl;		}
		}
};

void main() {
	clrscr();
	Login user;
	user.connect();
	getch();
}
