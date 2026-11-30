#include <iostream>
#include <cstddef>

using namespace std;


std::size_t dlugosc(const char* napis)
{
    size_t n = 0;
    while (napis[n] != '\0')
    {
        n++;
    }
    return n;
}

char* zamienNaWielkie(const char* napis, std::size_t& liczbaZmian)
{
    liczbaZmian = 0;
    const size_t n = dlugosc(napis);
    char* wynik = new char[n + 1];
    for (size_t i = 0; i < n; ++i)
    {
        const char c = napis[i];
        if(c >= 'a' && c <= 'z')
        {
            wynik[i] = static_cast<char>(c - 'a' + 'A');
            ++liczbaZmian;
        }else{
            wynik[i] = c;
        }
    }
    wynik[n] = '\0';
    return wynik;

}

void usun(char*& napis)
{
    delete[] napis;
    napis = nullptr;
}

int main()
{   
    const size_t maks = 79;
    char napis[maks + 1];
    if(!cin.getline(napis, maks + 1))
    {
        cerr << "Blad: nieudany odczyt wiersza." << endl;
        return 1;
    }

    size_t liczbaZmian = 0;
    char* wynik = zamienNaWielkie(napis, liczbaZmian);


    cout << "Zrodlo:  " << napis << endl;
    cout << "Wynik:   " << wynik << endl;
    cout << "Dlugosc: " << dlugosc(napis) << endl;
    cout << "Zmiany:  " << liczbaZmian << endl;

    usun(wynik);
    return 0;
}