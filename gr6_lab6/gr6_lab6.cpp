#include <iostream>
#include <string>
using namespace std;

int main()
{
	/*ZADANIE 1*/
		/*int a = 7, b = 2;
		cout << a / b << endl;
		cout << static_cast<double>(a) / b << endl;
		cout << static_cast<double>(a / b) << endl;*/

	/*ZADANIE 2*/
		/*double a = 3.99;
		int a1 = 3;
		int a2 = static_cast<int>(a);
		cout << a << " " << a1 << " " << a2 << endl;*/

		/*double a = -3.99;
		int a1 = 3;
		int a2 = static_cast<int>(a);
		cout << a << " " << a1 << " " << a2 << endl;*/

	/*ZADANIE 3*/
		/*char a = 'A';
		int a1 = static_cast<int>(a);
		cout << a1 << endl;

		int b = 66;
		char b1 = static_cast<char>(b);
		cout << b1 << endl;*/

	/*ZADANIE 4*/
		/*int se = 10;
		int le = 3;
		double sa = static_cast<double>(se) / le;
		cout << sa << endl;*/

	/*ZADANIE 5*/
		/*int we, cle;
		cout << "Podaj ilosc wykonanych elementow: ";
		cin >> we;
		cout << "Podaj liczbe wszystkich elementow do wykonania: ";
		cin >> cle;
		if (cle == 0) {
			cout << "Nie mozna dzielic przez 0. Zatrzymanie programu" << endl;
			return 0;
		}
		else {
			double p = static_cast<double>(we) / cle * 100;
			cout << "Wykonano " << p << "% pracy" << endl;
		}*/

	/*ZADANIE 6*/
		/*string t;
		cout << "Podaj tekst: ";
		getline(cin, t);
		cout << "Dlugosc tekstu: " << t.length() << endl;*/
		//Podlicza spacje

	/*ZADANIE 7*/
		/*string t;
		int p, k;
		cout << "Podaj tekst: ";
		getline(cin, t);
		cout << "Podaj poczatek fragmentu do wyciecia: ";
		cin >> p;
		cout << "Podaj dlugosc fragmentu do wyciecia: ";
		cin >> k;
		cout << "Wyciety fragment: " << t.substr(p, k) << endl;*/

	/*ZADANIE 8*/
		/*string d;
		cout << "Podaj rok (rrrr-mm-dd): ";
		getline(cin, d);
		string r = d.substr(0, 4);
		string m = d.substr(5, 2);
		string dz = d.substr(8, 2);
		cout << "Rok: " << r << endl;
		cout << "Miesiac: " << m << endl;
		cout << "Dzien: " << dz << endl;*/

	/*ZADANIE 9*/
		/*string t, s;
		cout << "Podaj tekst: ";
		getline(cin, t);
		cout << "Podaj slowo do znalezienia: ";
		getline(cin, s);
		int cz = t.find(s);
		if (cz != -1) {
			cout << "Znaleziono slowo w tekscie" << endl;
		}
		else {
			cout << "Nie znaleziono slowa w tekscie" << endl;
		}*/
		
	/*ZADANIE 10*/
		/*string e;
		cout << "Podaj e-mail: ";
		getline(cin, e);
		int a = e.find("@");
		cout << "Nazwa uzytkownika : " << e.substr(0, a) << endl;
		cout << "Domena : " << e.substr(a+1) << endl;*/
}