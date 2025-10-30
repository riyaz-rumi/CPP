#include<iostream.h>
#include<conio.h>
int* add(int x) {
	x = x + 10;
	return &x;
}
int* add(int x, int y) {
	int x1 = x + y;
	return &x1;
}
void main() {
	int *a, *b, x = 0, y = 0;
	clrscr();
	cin >> x >> y;
	clrscr();
//	WRONG
// 	a = add(x);
//	b = add(x, y);
	cout << *add(x);
	cout << "\n";
	cout << *add(x, y);

}