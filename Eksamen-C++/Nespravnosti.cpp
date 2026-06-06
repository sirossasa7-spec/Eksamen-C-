#include "Nespravnosti.h"

void Nespravnosti::input()
{
    inputBase();

    cin.ignore();

    cout << "Назва несправності: ";
    getline(cin, nazvaNespravnosti);

    cout << "Опис робіт: ";
    getline(cin, opis);
}

void Nespravnosti::show()
{
    showBase();

    cout << "Несправність: "
        << nazvaNespravnosti << endl;

    cout << "Опис робіт: "
        << opis << endl;
}