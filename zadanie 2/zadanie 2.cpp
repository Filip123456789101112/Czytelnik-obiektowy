#include <iostream>
using namespace std;

class Czytelnik {
private:
	string imie;
	string nazwisko;
	int liczba_ksiazek;
static int liczba_obiektow;
public:
	
	Czytelnik() {
		imie = "Nieznane";
		nazwisko = "Nieznane";
		liczba_ksiazek = 0;
		liczba_obiektow++;
	}

	Czytelnik(string imie, string nazwisko, int liczba_ksiazek) {
		this->imie = imie;
		this->nazwisko = nazwisko;
		this->liczba_ksiazek = liczba_ksiazek;
	}

	string pobierz_imie() {
		return imie;
	}

	string pobierz_nazwisko() {
		return nazwisko;
	}

	int pobierz_liczbe_ksiazek() {
		return liczba_ksiazek;
	}

	void ustaw_imie(string imie) {
		if (imie != "") {
			this->imie = imie;
		}
	}

	void ustaw_nazwisko(string nazwisko) {
		if (nazwisko != "") {
			this->nazwisko = nazwisko;
		}
	}

	void ustaw_liczbe_ksiazek(int liczba_ksiazek) {
		if (liczba_ksiazek >= 0 && liczba_ksiazek <= 5) {
			this->liczba_ksiazek = liczba_ksiazek;
		}
	}

	static int pobierz_liczbe_obiektow() {
		return liczba_obiektow;
	}


	void Wypozycz_ksiazke() {
		if (liczba_ksiazek < 5) {
			liczba_ksiazek++;
			cout << "Wypozyczono ksiazke." << endl;
		}
		else {
			cout << "Osiagnieto limit wypozyczen!" << endl;
		}
	}

	void Oddaj_ksiazke() {
		if (liczba_ksiazek > 0) {
			liczba_ksiazek--;
			cout << "Oddano ksiazke." << endl;
		}
		else {
			cout << "Brak ksiazek do oddania!" << endl;
		}
	}
	void Oblicz_kare(int liczba_dni_opoznienia) {

	}

	void Wyswietl_informacje() {
		cout << "Imie: " << imie << endl;
		cout << "Nazwisko: " << nazwisko << endl;
		cout << "Liczba wypozyczonych ksiazek: "
			<< liczba_ksiazek << endl;

		if (liczba_ksiazek == 0) {
			cout << "Brak wypozyczonych ksiazek" << endl;
		}
		else if (liczba_ksiazek < 5) {
			cout << "Czytelnik moze wypozyczyc kolejne ksiazki" << endl;
		}
		else {
			cout << "Osiagnieto maksymalny limit wypozyczen" << endl;
		}
	}
};
int Czytelnik::liczba_obiektow = 0;

int main() {
	Czytelnik czytelnik1;
	Czytelnik czytelnik2("Jan", "Kowalski", 2);
	Czytelnik czytelnik3("Anna", "Nowak", 5);

	czytelnik1.Wyswietl_informacje();
	czytelnik2.Wyswietl_informacje();
	czytelnik3.Wyswietl_informacje();
}
