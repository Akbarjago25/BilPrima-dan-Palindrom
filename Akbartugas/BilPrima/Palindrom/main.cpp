#include <iostream>
#include <string>
using namespace std;

int main() {
    char ulang;

	string teks;

	while (ulang = 'a' || ulang == 'A') {
		cout << "Contoh kalimat:	";
		cin >> teks;

		string balik = string(teks.rbegin(), teks.rend());

		if (teks == balik)
			cout << "benar kalimat palindrom";
		else
			cout << "salah bukan kalimat palindrom";
		cout << endl << "coba lagi? (a):";
	} 
}