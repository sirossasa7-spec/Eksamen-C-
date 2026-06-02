#include "Nespravnosti.h"

void Nespravnosti::show()
{
    showBase();

    cout << "Несправність: "
        << nazvaNespravnosti << endl;

    cout << "Опис робіт: "
        << opis << endl;
}