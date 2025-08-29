#include "Napis.h"


Napis::Napis(const char* napis)
{
    this->m_nID = strlen(napis) + 1;
    this->m_pszNapis = new char[this->m_nID];
    strcpy(m_pszNapis, napis);
    
}

Napis::~Napis()
{
    delete[] m_pszNapis;
    this->m_nID = 0;
}

Napis::Napis(const Napis& wzor)
{
    this->m_nID = wzor.m_nID;
    this->m_pszNapis = new char[this->m_nID + 1];
    strcpy(this->m_pszNapis, wzor.m_pszNapis);
}

Napis& Napis::operator=(const Napis& wzor)
{
    
    if (this != &wzor) {
        delete[] this->m_pszNapis;
        this->m_nID = wzor.m_nID;
        this->m_pszNapis = new char[this->m_nID + 1];
        strcpy(this->m_pszNapis, wzor.m_pszNapis);
    }
    return *this;
}

const char* Napis::Zwroc() const
{
    return this->m_pszNapis;
}

void Napis::Ustaw(const char* nowy_napis)
{
    this->~Napis();
    this->m_nID = strlen(nowy_napis) + 1;
    this->m_pszNapis = new char[this->m_nID];
    strcpy(this->m_pszNapis, nowy_napis);
}

void Napis::Wypisz() const
{
    cout << this->m_pszNapis;
}

void Napis::Wpisz()
{
    char tmp[40];
    cin >> tmp;
    this->Ustaw(tmp);
}

int Napis::SprawdzNapis(const char* por_napis) const
{
    int tmp = strcmp(m_pszNapis, por_napis);


    return tmp;
}

bool Napis::operator==(const Napis& wzor) const
{
    if (SprawdzNapis(wzor.Zwroc()) == 0)
        return true;
    return false;
}

ostream& operator<<(ostream& wy, const Napis& p)
{
    wy << p.m_pszNapis;

    return wy;
}

istream& operator>>(istream& we, Napis& p)
{
    char tmp[40];
    we >> tmp;
    p.Ustaw(tmp);
    return we;
}
