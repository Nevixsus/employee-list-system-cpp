#pragma once
#pragma once
#define _CRT_SECURE_NO_WARNINGS

#include "Pracownik.h"

class ListaPracownikow
{
	Pracownik* m_pPoczatek;
	int m_nLiczbaPracownikow;

public:
	ListaPracownikow();

	void Dodaj(const Pracownik& p);
	void Usun(const Pracownik& wzorzec);

	void WypiszPracownikow() const;
	const Pracownik* Szukaj(const char* nazwisko, const char* imie) const;

	void ZapiszDoPliku(std::string nazwa) const;
	void WczytajZPliku(std::string nazwa);
};

