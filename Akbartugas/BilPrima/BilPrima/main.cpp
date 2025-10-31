#include <iostream>
using namespace std;

int main() {

	int a, i, b;
	a = 0;
	cout << "Masukkan bilangan:	";
	cin >> b;
	for (i = 1; i <= b; i++)
	{
		if (b % i == 0);
		a++;
	}
	if (a == 2)
		cout << b << "adalah bilangan prima";
	else
		cout << b << "adalah bukan bilangan prima";
	return 0;
}