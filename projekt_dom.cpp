//Napisz funkcję, która przyjmuje vector<int> i zwraca sumę wszystkich liczb w nim.

//#include <iostream>
//#include <vector>
//using namespace std;
//
//int sumaLiczb(vector<int> liczby) {
//	int suma = 0;
//	for (int n : liczby) {
//		suma += n;
//	}
//	return suma;
//}
//
//int main() {
//	cout << sumaLiczb({ 3,4,3,4,4,4,5,5,3,3 }) << endl;
//}

//Napisz funkcję, która przyjmuje vector<string> i zlicza, ile imion ma więcej niż 5 liter.

//#include <iostream>
//#include <vector>
//using namespace std;
//
//int ileDlugichImion(vector<string> imiona) {
//	int licznik = 0;
//	for (string imie : imiona) {
//		if (imie.size() > 5) {
//			licznik++;
//		}
//		
//	}
//	return licznik;
//}
//
//int main(){
//	cout << ileDlugichImion({ "Aleksandra","Ala","Milosz","Miroslaw" }) << endl;
//	}

//Napisz funkcję, która przyjmuje vector<int> i zwraca sumę wyłącznie parzystych liczb.

//#include <iostream>
//#include <vector>
//using namespace std;
//
//
//int sumaParzystych(vector<int> liczby) {
//	int suma = 0;
//	for (int liczba : liczby) {
//		if (liczba % 2 == 0) {
//			suma += liczba;
//		}
//	}
//	return suma;
//}
//
//int main() {
//	cout << sumaParzystych({ 2,4,7,8,0,3,4,54,5,5,6 }) << endl;
//}

//Napisz funkcję, która przyjmuje dwa argumenty : vector<int> oraz jedną liczbę szukana, i zwraca informację, ile razy szukana występuje w wektorze.

//#include <iostream>
//#include <vector>
//using namespace std;
//
//int policzWystapienia(vector<int> liczby, int szukana) {
//	int licznik = 0;
//	for (int liczba : liczby) {
//		if (liczba == szukana) {
//			licznik++;
//		}
//	}
//	return licznik;
//}
//
//int main() {
//	cout << policzWystapienia({ 3,4,5,5,3,4,4,4,5,5,566,66,6,6 }, 5) << endl;
//}

//Napisz funkcję, która przyjmuje vector<string> (załóż, że nie jest pusty) i zwraca najdłuższe imię (czyli typ zwracany to string, nie int).

//#include <iostream>
//#include <vector>
//using namespace std;
//
//string najdluzszeImie(vector<string> imiona) {
//	string najdluzsze = imiona[0];
//	for (string imie : imiona) {
//		if (imie.size() > najdluzsze.size()) {
//			najdluzsze = imie;
//		}
//	}
//	return najdluzsze;
//}
//
//int main() {
//	cout << najdluzszeImie({ "Aleks","Monika","Leonarda","Seba"}) << endl;
//}

//#include <iostream>
//#include <vector>
//using namespace std;
//
//int ileNaLitere(vector<string> imiona, char litera) {
//	int licznik = 0;
//	for (string imie : imiona) {
//		if (!imie.empty() && imie[0] == litera) {
//			licznik++;
//		}
//	}
//	return licznik;
//}
//
//int main() {
//	cout << ileNaLitere({ "Aleksandra","Ala","Milosz","Miroslaw"},'A') << endl;
//}

//Zadanie 1 — Czy pełnoletni? (bool)

//#include <iostream>
//using namespace std;
//
//bool czyPelnoletni(int wiek) {
//	if (wiek >= 18) { //return wiek >= 18;
//		return true;
//	}
//	else {
//		return false;
//	}
//}
//
//int main() {
//	cout << czyPelnoletni(34) << endl;
//	cout << czyPelnoletni(14) << endl;
//	cout << czyPelnoletni(57) << endl;
//}

//Napisz funkcję wiekszaLiczba, która przyjmuje dwie liczby całkowite (int a, int b) i zwraca tę większą (jeśli są równe, zwróć którąkolwiek).

//#include <iostream>
//using namespace std;
//
//int wiekszaLiczba(int a, int b) {
//	if (a > b) {
//		return a;
//	}
//	else{
//		return b;
//	}
//
//}
//
//int main() {
//	cout << wiekszaLiczba(-780, -90) << endl;
//}

//Napisz funkcję srednia, która przyjmuje dwie liczby całkowite (int a, int b) i zwraca ich średnią jako double (z częścią ułamkową!).

//#include <iostream>
//using namespace std;
//
//double sredniaLiczb(int a, int b) {
//	double srednia = 0;
//	srednia = (a + b) / 2.0;
//	return srednia;
//}
//
//int main() {
//	cout << sredniaLiczb(3, 2) << endl;
//}

////Napisz funkcję sumaDoN, która przyjmuje liczbę int n i zwraca sumę wszystkich liczb całkowitych od 1 do n włącznie.
//
//#include <iostream>
//using namespace std;
//
//int sumaDoN(int n) {
//	int suma = 0;
//	for (int i = 1; i <= n;i++) {
//		suma += i;
//	}
//	return suma;
//}
//
//int main() {
//	cout << sumaDoN(567) << endl;
//}

//Napisz funkcję ileSamoglosek, która przyjmuje string slowo i liczy, ile ma samogłosek: 'a', 'e', 'i', 'o', 'u', 'y' 
// (załóż małe litery, bez polskich znaków).
//
//#include <iostream>
//using namespace std;
//
//int ileSamoglosek(string slowo) {
//	int licznik = 0;
//	for (char znak : slowo) {
//		if (znak == 'a' || znak == 'e' || znak == 'i' || znak == 'o' || znak == 'u' || znak == 'y') {
//			licznik++;
//		}
//	}
//	return licznik;
//}
//
//int main() {
//	cout << ileSamoglosek("konstytucja") << endl;
//	cout << ileSamoglosek("adwokat") << endl;
//
//}

////Napisz funkcję powtorz, która przyjmuje napis string tekst oraz liczbę int ileRazy i zwraca nowy napis złożony z tekst powtórzonego ileRazy razy.
//
//#include <iostream>
//using namespace std;
//
//string powtorz(string tekst, int ileRazy) {
//	string wynik = "";
//	for (int i = 0; i < ileRazy;i++) {
//		wynik += tekst;
//	}
//	return wynik;
//}
//
//int main() {
//	cout << powtorz("awokado", 9) << endl;
//}


//Napisz funkcję silnia(int n), która liczy 1 * 2 * 3 * ... * n.

//#include <iostream>
//using namespace std;
//
//int silnia(int n) {
//	int wynik = 1;
//	for (int i = 1;i <= n; i++) {
//		wynik *= i;
//	}
//	return wynik;
//}
//
//int main() {
//	cout << silnia(0) << endl;
//	cout << silnia(2) << endl;
//	cout << silnia(8) << endl;
//	cout << silnia(5) << endl;
//}

//Napisz funkcję odwroc(string tekst), która zwraca ten sam napis, ale od tyłu.

//#include <iostream>
//using namespace std;
//#include <string>
//
//string odwroc(string tekst) {
//		string wynik = "";
//		for (int i = tekst.size() - 1;i >= 0;i--) {
//			wynik += tekst[i];
//		}
//		return wynik;
//	}
//
//bool czyPalindrom(string slowo) { // bool - prawda albo falsz
//	return slowo == odwroc(slowo); // sprawdza czy odwrocone slowo jest takie same
//}
//
//
//int main() {
//	cout << odwroc("rower") << endl;
//	cout << czyPalindrom("awokado") << endl;
//
//}


//Napisz funkcję ileCyfr(int n) (załóż, że n > 0), która używając pętli while, liczy ile cyfr ma liczba n.

//#include <iostream>
//using namespace std;
//
//int ileCyfr(int n) { // na bardzo duze liczby - long long zamiast int
//	int wynik = 0;
//	while (n > 0) {
//		n /= 10;
//		wynik++;
//	}
//	return wynik;
//}
//
//int main() {
//	cout << ileCyfr(345) << endl;
//}

//Napisz funkcję tylkoParzyste(vector<int> liczby), która zwraca nowy wektor zawierający wyłącznie parzyste liczby.
//
//#include <iostream>
//using namespace std;
//#include <vector>
//
//vector<int> tylkoParzyste(vector<int> liczby) {
//	vector<int> parzyste = {};
//	for (int liczba : liczby) {
//		if (liczba % 2 == 0) {
//			parzyste.push_back(liczba);
//		}
//	}
//	
//	return parzyste;
//}
//
//int main() {
//	for (int x : tylkoParzyste({ 2,3,4,5,5,6,6,7,4,3,6,7 })) {
//		cout << x << " ";
//	}
//}

//Napisz funkcję sumaCyfr(int n) (załóż n >= 0), która zwraca sumę wszystkich cyfr liczby.
//
//#include <iostream>
//using namespace std;
//
//int sumaCyfr(int n) {
//	int suma = 0;
//	while (n > 0) {
//		suma += n % 10;
//		n /= 10;
//	}
//	return suma;
//}
//
//int main() {
//	cout << sumaCyfr(456);
//}

//
//Liczba pierwsza jest większa niż 1 i dzieli się bez reszty tylko przez 1 i samą siebie (np. 2, 3, 5, 7, 11). Napisz funkcję czyPierwsza(int n)
//
//#include <iostream>
//using namespace std;
//
//bool czyPierwsza(int n) {
//	if (n < 2) { //osobny if
//		return false;
//	}
//	for (int i = 2; i < n;i++) { //petla z if-em
//		if (n % i == 0) {
//			return false;
//		}
//	}
//
//
//	return true;
//}
//int main() {
//		cout << czyPierwsza(7) << endl;
//		cout << czyPierwsza(9) << endl;
//		cout << czyPierwsza(3) << endl;
//		cout << czyPierwsza(15) << endl;
//}


//Napisz funkcję ileWielkichLiter(string tekst), która liczy wielkie litery angielskie (A–Z).

//#include <iostream>
//using namespace std;
//
//int ileWielkichLiter(string tekst) {
//	int licznik = 0;
//	for (char znak : tekst) {
//		if (znak >= 'A' && znak <= 'Z') {
//			licznik++;
//		}
//	
//	}
//	return licznik;
//}
//int main() {
//	cout << ileWielkichLiter("ALAmaKoTa");
//}

//Napisz funkcję roznicaMaxMin(vector<int> liczby) (załóż niepusty wektor), 
// która znajduje jednocześnie największą i najmniejszą liczbę i zwraca różnicę najwieksza - najmniejsza.

//#include <iostream>
//#include <vector>
//using namespace std;
//
//int roznicaMaxMin(vector<int> liczby) {
//	int Max = liczby[0];
//	int Min = liczby[0];
//	for (int i : liczby) {
//		if (i < Min) {
//			Min = i;
//		}
//		if (i > Max){
//			Max = i;
//		}
//		
//
//		
//	}
//int roznica = Max - Min;
//return roznica;
//}
//
//int main() {
//	cout << roznicaMaxMin({2,3,7,9});
//}


//Ciąg Fibonacciego to: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55... (każda kolejna liczba to suma dwóch poprzednich).
// Napisz fibonacci(int n), przy założeniu fibonacci(0) = 0, fibonacci(1) = 1.

//#include <iostream>
//using namespace std;
//
//
//
//int fibonacci(int n) {
//	if (n <= 1) {
//		return n;
//	}
//	
//	int a = 0;
//	int b = 1;
//	int nastepna = 0;
//	for (int i = 2;i <= n;i++) {
//		nastepna = a + b;
//		a = b;
//		b = nastepna;
//	}
//
//	return b;
//}
//
//
//int main() {
//	cout << fibonacci(10);
//}

//Napisz funkcję void rysujProstokat(int szerokosc, int wysokosc), która nic nie zwraca (używasz void, bez return), tylko wypisuje prostokąt z *.

//#include <iostream>
//using namespace std;
//
//void rysujProstokat(int szerokosc, int wysokosc) {
//	char znak = '*';
//	for (int i = 1;i <= szerokosc;i++){ //osobny int dla wysokosci i szerokosci!
//		for (int j = 1;j <= wysokosc;j++) {
//			cout << znak;
//		}
//		cout << endl; // wyswietlanie w petli
//	}
//	
//}
//
//int main() {
//	rysujProstokat(9, 8);
//}

//Napisz funkcję unikalne(vector<int> liczby), która zwraca nowy wektor bez duplikatów (w kolejności pierwszego pojawienia się).

#include <iostream>
#include <vector>
using namespace std;

bool czyZawiera(vector<int> vec, int x) {
	for (int liczba : vec) { //inna zmienna niz w wektorze!
		if (liczba == x) {
			return true;
		}
	}
	return false;
}

vector<int> unikalne(vector<int> liczby){
	vector<int> wynik;
	for (int x : liczby) {
		if (!czyZawiera(wynik, x)) { // jeśli wyniku jeszcze nie ma x
			wynik.push_back(x);      // to go dodajemy
		}
	}
	return wynik;
}

int main() {
	vector<int> wynik = unikalne({ 1, 2, 4, 3, 2, 1, 4, 5, 3, 2, 4, 5 });

	for (int x : wynik) {
		cout << x << " ";
	}
	cout << endl;

	return 0;
}