#include "LegkovyiOglad.h"

void LegkovyiOglad::input()
{
    inputBase();

    cin.ignore();

    cout << "Вид огляду: ";
    getline(cin, vyd);

    cout << "Рік: ";
    cin >> rik;

    cout << "Пробіг: ";
    cin >> probig;

    cin.ignore();

    cout << "Період: ";
    getline(cin, period);
}

void LegkovyiOglad::show()
{
    showBase();

    cout << "Вид огляду: " << vyd << endl;
    cout << "Рік: " << rik << endl;
    cout << "Пробіг: " << probig << endl;
    cout << "Період: " << period << endl;
}