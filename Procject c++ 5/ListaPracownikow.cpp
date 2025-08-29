#include<fstream>
#include "ListaPracownikow.h"



ListaPracownikow::ListaPracownikow()
{
	this->m_nLiczbaPracownikow = 0;	
	this->m_pPoczatek = nullptr;
}
void ListaPracownikow::Dodaj(const Pracownik& p)
{
	Pracownik* tmp;
	Pracownik* nowy = new Pracownik(p);
	if (this->m_nLiczbaPracownikow == 0)
	{
		this->m_pPoczatek = nowy;
		this->m_pPoczatek->m_pNastepny = nullptr;
		this->m_nLiczbaPracownikow++;
	}
	else
	{
		tmp = m_pPoczatek;
		if (nowy->Porownaj(*tmp) == 0) {//taki sam pracownik
			m_pPoczatek = nowy;
			cout << "Taki pracownik juz istenieje\n";
			delete nowy;
			return;
		}
		if (nowy->Porownaj(*tmp) == -1)
		{
			m_pPoczatek = nowy;
			m_pPoczatek->m_pNastepny = tmp;
			m_nLiczbaPracownikow++;
			return;
		}

		while (tmp->m_pNastepny != nullptr && nowy->Porownaj(*tmp) == 1)
		{
			if (nowy->Porownaj(*tmp->m_pNastepny) == 0)
			{
				cout << "Taki pracownik juz istnieje\n";
				delete nowy;
				return;
			}
			tmp = tmp->m_pNastepny;
	}
		nowy->m_pNastepny = tmp->m_pNastepny;
		tmp->m_pNastepny = nowy;
		m_nLiczbaPracownikow++;

	}

}

void ListaPracownikow::Usun(const Pracownik& wzorzec)
{
	if (this->m_nLiczbaPracownikow > 0)
	{
		if (m_pPoczatek->Porownaj(wzorzec) == 0)
		{
			m_pPoczatek = m_pPoczatek->m_pNastepny;
			m_nLiczbaPracownikow--;
		}
		else
		{
			Pracownik* tmp = m_pPoczatek;
			for (int i = 1; i < m_nLiczbaPracownikow; i++)
			{
				if (tmp->m_pNastepny->Porownaj(wzorzec) == 0)
				{
					tmp->m_pNastepny = tmp->m_pNastepny->m_pNastepny;
					m_nLiczbaPracownikow--;
				}
				tmp = tmp->m_pNastepny;
			}
		}
		cout << "Pracownik zostal usuniety z listy\n";
	}
	else
		cout << "Brak pracownikow na liscie. Nalzey dodac pracownika!\n";
}

void ListaPracownikow::WypiszPracownikow() const
{
	Pracownik* tmp = m_pPoczatek;
	cout << "Lista pracownikow: \n";
	for (int i = 0; i < m_nLiczbaPracownikow; i++)
	{
		tmp->Wypisz();
		tmp = tmp->m_pNastepny;
	}
}

const Pracownik* ListaPracownikow::Szukaj(const char* nazwisko, const char* imie) const
{
	if (m_nLiczbaPracownikow > 0)
	{
		Pracownik* tmp = m_pPoczatek;
		for (int i = 0; i < m_nLiczbaPracownikow; i++)
		{
			if (tmp->SprawdzImie(imie) == 0 && tmp->SprawdzNazwisko(nazwisko) == 0) {
				return tmp;
			}
			tmp = tmp->m_pNastepny;
		}
	}
	cout << "Brak pracownikow na liscie\n";
	return nullptr;
}

void ListaPracownikow::ZapiszDoPliku(std::string nazwa) const
{
	ofstream Plik(nazwa);

	Pracownik* aktualny = this->m_pPoczatek;

	while (aktualny != nullptr) {
		Plik << *(aktualny) << "\n";
		aktualny = aktualny->m_pNastepny;
	}

	Plik.close();
}

void ListaPracownikow::WczytajZPliku(std::string nazwa)
{
	ifstream Plik(nazwa);
	Pracownik tymczasowy;

	while (Plik >> tymczasowy) {
		Dodaj(tymczasowy);
	}
	Plik.close();
}
