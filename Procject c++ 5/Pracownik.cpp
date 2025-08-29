#include "Pracownik.h"

int Pracownik::id{0};
void Pracownik::Imie(const char* nowe_imie)
{
	m_Imie.Ustaw(nowe_imie);
}

void Pracownik::Nazwisko(const char* nowe_nazwisko)
{
	m_Nazwisko.Ustaw(nowe_nazwisko);
}

void Pracownik::DataUrodzenia(int nowy_dzien, int nowy_miesiac, int nowy_rok)
{
	
	Data(nowy_dzien, nowy_miesiac, nowy_rok);
}

void Pracownik::Wypisz() const
{
	m_Imie.Wypisz();
	cout << "   ";
	m_Nazwisko.Wypisz();
	cout << "   ";
	m_DataUrodzenia.Wypisz();
}

void Pracownik::Wpisz()
{
	cout << "Podaj imie: ";
	m_Imie.Wpisz();
	cout << "Podaj nazwisko: ";
	m_Nazwisko.Wpisz();
	cout << "Podaj date urodzenia: \n";
	m_DataUrodzenia.Wpisz();

}

int Pracownik::SprawdzImie(const char* por_imie) const
{
	return m_Imie.SprawdzNapis(por_imie);
	
}

int Pracownik::SprawdzNazwisko(const char* por_nazwsiko) const
{

	return m_Nazwisko.SprawdzNapis(por_nazwsiko);
}

int Pracownik::Porownaj(const Pracownik& wzorzec) const
{
	int porownajNaz = this->SprawdzNazwisko(wzorzec.Nazwisko());
	if (porownajNaz != 0)
		return porownajNaz;

	int porownajImie = this->SprawdzImie(wzorzec.Imie());
	if (porownajImie != 0)
		return porownajImie;

	int porownajDate = this->m_DataUrodzenia.Porownaj(wzorzec.m_DataUrodzenia);
	if (porownajDate != 0)
		return porownajDate;

	
	return 0;
}

Pracownik::Pracownik(const char* im, const char* naz, int dzien, int miesiac, int rok) : m_nIDZatrudnienia(++id), m_DataUrodzenia(dzien, miesiac, rok)
{
	this->m_Imie.Ustaw(im);
	this->m_Nazwisko.Ustaw(naz);
	this->m_pNastepny = nullptr;
}

Pracownik::Pracownik(const Pracownik& wzor):m_DataUrodzenia(wzor.m_DataUrodzenia), m_nIDZatrudnienia(wzor.m_nIDZatrudnienia)
{
	this->m_Imie = wzor.m_Imie;
	this->m_Nazwisko = wzor.m_Nazwisko;
	this->m_pNastepny = nullptr;
}

Pracownik& Pracownik::operator=(const Pracownik& wzor)
{
	if (this != &wzor) {
		new (this)Pracownik(wzor);
	}
	return *this;
}

bool Pracownik::operator==(const Pracownik& wzor) const
{
	if (this->Porownaj(wzor) == 0)
		return true;
	return false;
}

void Pracownik::WypiszDane()
{
	cout << "ID: " << this->m_nIDZatrudnienia << " "
		<< "Nazwisko: " << this->m_Nazwisko << " "
		<< "Imie: " << this->m_Imie << " "
		<< "Data Urodzenia: " << this->m_DataUrodzenia << " ";
}

Pracownik::~Pracownik()
{
	id--;
	this->m_pNastepny = nullptr;
}

Pracownik* Pracownik::KopiaObiektu() const
{
	return new Pracownik(*this);
}


ostream& operator<<(ostream& wy, const Pracownik& p)
{
	wy << p.m_Imie << " " << p.m_Nazwisko << " " << p.m_DataUrodzenia << endl;
	return wy;
}

istream& operator>>(istream& we, Pracownik& p)
{
	if (&we == &std::cin)
	{
		std::cout << "Podaj imie: " << std::endl;
		we >> p.m_Imie;
		std::cout << "Podaj nazwisko: " << std::endl;
		we >> p.m_Nazwisko;
		std::cout << "Podaj date urodzenia: " << std::endl;
		we >> p.m_DataUrodzenia;
	}
	else
	{
		we >> p.m_Imie;
		we >> p.m_Nazwisko;
		we >> p.m_DataUrodzenia;
	}
	return we;
}
