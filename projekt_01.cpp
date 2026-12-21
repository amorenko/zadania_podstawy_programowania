//#include <iostream>
//
//void przedstawSie() {
//	std::string imie = "Ola\n";
//	std::string nazwisko = "Morenko\n";
//	std::string kierunek = "Informatyka\n";
//	std::cout << imie << nazwisko << kierunek;
//
//}
//
//int main() {
//	przedstawSie();
//}
//#include <iostream>
//
//void odlicz() {
//	for (int liczba = 10;liczba > 0;liczba--) {
//		std::cout << liczba << std::endl;
//
//	}
//}
//
//void odlicz(int i) {
//	for (int liczba = i;i > 0;liczba--) {
//		std::cout << liczba << std::endl;
//
//	}
//}

//#include <iostream>
//
//int kalkulator(int a, int b, char znak) {
//	switch (znak) {
//	case '+': {
//		int suma = a + b;
//		std::cout << "Obliczono a = " << a << " b = " << b << " a + b = " << suma << std::endl;
//		break;
//	}
//	case '-': {
//		int roznica = a - b;
//		std::cout << "Obliczono a = " << a << " b = " << b << " a - b = " << roznica << std::endl;
//		break;
//	}
//	case '*': {
//		int iloczyn = a * b;
//		std::cout << "Obliczono a = " << a << " b = " << b << " a * b = " << iloczyn << std::endl;
//		break;
//	}
//			return 0;
//	}
//}
//	
//
//int main() {
//		kalkulator(90, 45, '+');
//	}

#include <iostream>
#include <vector>
using namespace std;

int kolekcjaIlosciZnakow(vector<string> imiona) {
	int sumaZnakow = 0;
	for (string imie : imiona) {
		sumaZnakow += imie.size(); // .size() - rozmiar wektora
	}
	return sumaZnakow;
}
int main() {
	cout << kolekcjaIlosciZnakow({"Aleksandra"}) << endl;
}