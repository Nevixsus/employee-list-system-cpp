#include "Data.h"




void Data::Koryguj()
{
    switch (m_nMiesiac) {
    case 1:
        if (m_nDzien > 31)
            m_nDzien = 31;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 2:
        if(m_nDzien > 28)
        {
            if ((m_nRok % 4 == 0 && m_nRok % 100 != 0) || m_nRok % 400 == 0)
                m_nDzien = 29;
            else
                m_nDzien = 28;
        }
        break;
    case 3:
        if (m_nDzien > 31)
            m_nDzien = 31;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 4:
        if (m_nDzien > 30)
            m_nDzien = 30;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 5:
        if (m_nDzien > 31)
            m_nDzien = 31;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 6:
        if (m_nDzien > 30)
            m_nDzien = 30;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 7:
        if (m_nDzien > 31)
            m_nDzien = 31;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 8:
        if (m_nDzien > 31)
            m_nDzien = 31;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 9:
        if (m_nDzien > 30)
            m_nDzien = 30;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 10:
        if (m_nDzien > 31)
            m_nDzien = 31;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 11:
        if (m_nDzien > 30)
            m_nDzien = 30;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    case 12:
        if (m_nDzien > 31)
            m_nDzien = 31;
        else if (m_nDzien < 1)
            m_nDzien = 1;
        break;
    }
        
}




void Data::Ustaw(int d, int m, int r)
{
    m_nDzien = d;
    m_nMiesiac = m;
    m_nRok = r;
    Koryguj();
}

int Data::Dzien() const
{
    return m_nDzien;
}

int Data::Miesiac() const
{
    return m_nMiesiac;
}

int Data::Rok() const
{
    return m_nRok;
}

void Data::Wypisz() const
{
    cout << "Data to: " << Dzien() << "-" << Miesiac() << "-" << Rok() << endl;

}

void Data::Wpisz()
{
    int tmp;
    cout << "Podaj dzien: ";
    cin >> tmp;
    //cin.ignore();
    m_nDzien = tmp;

    cout <<  "Podaj miesiac: ";
    cin >> tmp;
    //cin.ignore();
    m_nMiesiac = tmp;

    cout << "Podaj rok: ";
    cin >> tmp;
    //cin.ignore();
    m_nRok = tmp;
    Koryguj();
}

int Data::Porownaj(const Data& wzor) const
{
    if (wzor.Rok() > m_nRok) return 1;
    else if (wzor.Rok() < m_nRok) return -1;
    else
    {
        if (wzor.Miesiac() > m_nMiesiac) return 1;
        else if (wzor.Miesiac() < m_nMiesiac) return -1;
        else
        {
            if (wzor.Dzien() > m_nDzien) return 1;
            else if (wzor.Dzien() < m_nDzien) return -1;
        }
    }
    return 0;
}

Data::Data(int d, int m, int r) : m_nDzien(d), m_nMiesiac(m), m_nRok(r)
{
    Koryguj();
}

ostream& operator<<(ostream& wy, const Data& d)
{
    wy << d.m_nDzien << "-" << d.m_nMiesiac<< "-" << d.m_nRok;

    return wy;
}

istream& operator>>(istream& we, Data& d)
{
    if (&cin == &we)
    {
        cout << "Podaj: dzien - miesiac - rok: ";
    }
    we >> d.m_nDzien >> d.m_nMiesiac >> d.m_nRok;
    d.Koryguj();
    return we;
}
