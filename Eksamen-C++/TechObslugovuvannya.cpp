#include "TechObslugovuvannya.h"

TechObslugovuvannya::TechObslugovuvannya()
{
    suma = 0;
}

void TechObslugovuvannya::inputBase()
{
    cin.ignore();

    cout << "Назва станції: ";
    getline(cin, nazvaStancii);

    cout << "Адреса: ";
    getline(cin, adresa);

    cout << "Назва авто: ";
    getline(cin, autoName);

    cout << "Вид ремонту: ";
    getline(cin, vydRemontu);

    cout << "Сума ремонту: ";
    cin >> suma;
}

void TechObslugovuvannya::showBase()
{
    cout << "\nНазва станції: " << nazvaStancii << endl;
    cout << "Адреса: " << adresa << endl;
    cout << "Авто: " << autoName << endl;
    cout << "Вид ремонту: " << vydRemontu << endl;
    cout << "Сума: " << suma << endl;
}