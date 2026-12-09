
#include <iostream>
using namespace std; 


void zadanie1() {
	cout << "ZADANIE 1" << endl;
	int zmienna;
	int* wskaznik = &zmienna;
	cout << "podaj liczbe: ";
	cin >> *wskaznik;
	cout << "wartosc zmiennej: " << zmienna << endl;
	cout << endl;
}

void zadanie2() {
	cout << "ZADANIE 2" << endl;
	int jakas_tablica[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int* wskaznik;
	wskaznik = jakas_tablica;
	cout << "normalna tablica:" << endl;
	for (int i = 0; i < 10; i++) {
		
		cout << jakas_tablica[i] << " ";
	}
	cout << endl;
	*(wskaznik + 6) = 77;
	cout << "tablica po zmianie:" << endl;
	for (int i = 0; i < 10; i++) {
		
		cout << jakas_tablica[i] << " ";
	}
	cout << endl;
	cout << endl;
}

void zadanie21() {
	cout << "ZADANIE 2.1" << endl;
	int tablica[10] = {0};
	int* wskaznik = tablica;
	for (int i = 0; i < 10; i++) {
		*wskaznik = 9;
		wskaznik++;
		
	}
	wskaznik = wskaznik - 10;
	for (int i = 0; i < 10; i++) {
		cout << *(wskaznik + 1) << " ";
		
	}
	cout << endl;
}

void zadanie3() {
	cout << "ZADANIE 3" << endl;
	int rozmiar;
	cout << "podaj rozmiar tablicy:  ";
	cin >> rozmiar;

	float* tablica = new float[rozmiar];
	for (int i = 0; i < rozmiar; i++) {
		tablica[i] = static_cast<float>(i);

	}

	float* wskaznik = &tablica[rozmiar - 1];
	while (1) {
		cout << *wskaznik << " ";

		if (*wskaznik == 0) {
			break;
		} wskaznik--;
	}
	cout << endl;
	cout << endl;
}



//void zadanie4() {
//	cout << "ZADANIE 4" << endl;
//	int obliczSrednia(int* tablica, int rozmiar) {
//		double suma = 0;
//		for (int i = 0; i < rozmiar; i++) {
//			suma =suma + *tablica[i];
//		}
//		return suma / rozmiar;
//	}
//	srand(time(NULL));
//	int rozmiar;
//	cout << "podaj rozmiar tablicy: ";
//	cin >> rozmiar;
//	int* tablica = new int[rozmiar];
//	cout << "wylosowane liczby: ";
//	for (int i = 0; i < rozmiar; i++) {
//		tablica[i] = rand() % 100;
//		cout << tablica[i] << " ";
//	}
//	cout << endl;
//	cout << "srednia: " << obliczSrednia(tablica, rozmiar) << endl;
//
//}

	int main(){

		zadanie1();
		zadanie2();
		zadanie21();
		zadanie3();
		/*zadanie4();*/
 
		
	}


