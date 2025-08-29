#include <iostream>
#include<conio.h>
#include <stdlib.h>
#include <fstream>
#include "Napis.h"
#include "Data.h"
#include "Pracownik.h"
#include"Kierownik.h"
#include"ListaPracownikow.h"

void menu();



int main()
{
	menu();
	/*Napis p("napisek");
	p.Wypisz();
	p.Ustaw("nowy_napisek");
	cout << endl;
	p.Wypisz();
	cout << endl;
	Napis k;
	cin >> k;
	cout << k;
	k.Wypisz();*/
	
	

	/*Pracownik p("Marian", "Kowal", 15, 02, 2002);
	p.WypiszDane();*/
	/*Pracownik p1("Damian", "Glab", 17, 03, 2000);
	p.Wypisz();
	Pracownik k(p);
	k.Wypisz();
	p = p1;
	p.Wypisz();*/

	/*Data p(2,15,200);
	cin >> p;
	cout << p;*/




	//.menu();
	//nowe_menu();
	/*Pracownik p1;
	p1.Imie("Damian");
	p1.Nazwisko("Kowalski");
	p1.DataUrodzenia(15, 2, 2002);
	p1.Wypisz();
	p1.Imie("dawid");
	p1.Wypisz();
	Pracownik p2;
	p2.Wpisz();
	p2.Wypisz();*/
	/*cout << p1.SprawdzImie(p2.Imie()) << endl;
	cout << p2.SprawdzNazwisko(p1.Nazwisko()) << endl;*/
	/*cout << p1.Porownaj(p2) << endl;*/
	

	return 0;
}

void menu()
{

	ListaPracownikow lista;
	Pracownik pracownik;
	Kierownik kierownik;
	Pracownik wzor;
	const Pracownik* szukany;
	Napis tmp_i;
	Napis tmp_n;
	char i;

	do
	{
		cout << "\n\nMENU" << endl;
		cout << "Wybierz podana opcje: " << endl;
		cout << "1. Wprowadzenie nowego pracownika/kierownika do listy pracownikow" << endl;
		cout << "2. Usuwanie pracownika/kierownika z listy" << endl;
		cout << "3. Wypisywanie calej listy na ekran" << endl;
		cout << "4. Przeszuanie pracownika/kierownika - o zadanym nazwisku i imieniu" << endl;
		cout << "5. Zapisz do pliku" << endl;
		cout << "6. Odczytaj plik" << endl;
		i = _getch();

		switch (i)
		{
		case '1':
			std::cout << "Dodawanie Pracownika/Kierownika-podaj dane:\n";
			std::cout << "Podaj P jesli to pracownik, albo K jesli to Kierownik: ";
			char znak;
			cin >> znak;
			if (znak == 'p' || znak == 'P')
			{
				pracownik.Wpisz();
				lista.Dodaj(pracownik);
			}
			else if (znak == 'k' || znak == 'K')
			{
				cin >> kierownik;
				lista.Dodaj(kierownik);
			}
			break;
		case '2':
			wzor.Wpisz();
			lista.Usun(wzor);
			break;
		case '3':
			lista.WypiszPracownikow();
			break;
		case '4':
			cout << "Podaj imie pracownika, ktorego chcesz znalezc: ";
			cin >> tmp_i;
			cout << "Podaj nazwisko pracownika, ktorego chcesz znalezc: ";
			cin >> tmp_n;
			szukany = lista.Szukaj(tmp_n.Zwroc(), tmp_i.Zwroc());
			if (szukany != nullptr) {
				szukany->KopiaObiektu()->WypiszDane();
			}
			else {
				cout << "Nie znaleziono" << endl;
			}
			break;
		case '5':
			lista.ZapiszDoPliku("baza.txt");
			break;
		case '6':
			lista.WczytajZPliku("baza.txt");
			break;

		default:
			cout << "nie wybrales zadnej opcji" << endl;
			break;
		}
		
	} while (i != '0');



}