#include <iostream>
using namespace std;
void print(void)
{
	cout << endl;
}

template <class T1>
void print(T1 var1)
{
	cout << var1 << endl;
}

template <class T1, class T2>
void print(T1 var1, T2 var2)
{
	cout << var1 << endl;
	cout << var2 << endl;
}

template <class T1, class T2, class T3>
void print(T1 var1, T2 var2, T3 var3)
{
	cout << var1 << endl;
	cout << var2 << endl;
	cout << var3 << endl;
}

template <class T1, class T2, class T3, class T4>
void print(T1 var1, T2 var2, T3 var3, T4 var4)
{
	cout << var1 << endl;
	cout << var2 << endl;
	cout << var3 << endl;
	cout << var4 << endl;
}

template <class T1, class T2, class T3, class T4, class T5>
void print(T1 var1, T2 var2, T3 var3, T4 var4, T5 var5)
{
	cout << var1 << endl;
	cout << var2 << endl;
	cout << var3 << endl;
	cout << var4 << endl;
	cout << var5 << endl;
}

template <class T1, class T2, class T3, class T4, class T5, class T6>
void print(T1 var1, T2 var2, T3 var3, T4 var4, T5 var5, T6 var6)
{
	cout << var1 << endl;
	cout << var2 << endl;
	cout << var3 << endl;
	cout << var4 << endl;
	cout << var5 << endl;
	cout << var6 << endl;
}

template <class T>
void print_r(T &var)
{
	cout << "[";
	for (int i = 0; i < sizeof(var) / sizeof(var[0]); i++)
	{
		cout << var[i];
		if (i == sizeof(var) / sizeof(var[0]) - 1)
		{
			cout << "]";
			break;
		}
		cout << ", ";
	}
}
int main()
{
	int array[] {1,2,3,4,5,6,7,8,9,10};
	int iNames = +99;
	float fNames = +99;
	string pL = "C++";
	/* USING ONE ARGUMENT
	print(99);
	print(iNames);
	print(fNames);
	print(99.99);
	print(pL);
	print("God is One!");
	print_r(array);
	*/
	/* USING MORE ARGUMENTS THAN ONE ARGUMENT
	print(99, 99.99);
	print();
	print(99, 99.99, true);
	print();
	print(99, 99.99, true, 'z');
	print();
	print(99, 99.99, true, 'z', "NAMES");
	*/
	return 0;
}