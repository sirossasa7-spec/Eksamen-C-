#include "VantazhnyiOglad.h"

void VantazhnyiOglad::input()
{
    inputBase();

    cin.ignore();

    cout << "Вид ТО: ";
    getline(cin, vydTO);

    cout << "Рік: ";
    cin >> rik;

    cout << "Пробіг: ";
    cin >> probig;

    cout << "Об'єм двигуна: ";
    cin >> obiemDviguna;

    cin.ignore();

    cout << "Період: ";
    getline(cin, period);
}

void VantazhnyiOglad::show()
{
    showBase();

    cout << "Вид ТО: " << vydTO << endl;
    cout << "Рік: " << rik << endl;
    cout << "Пробіг: " << probig << endl;
    cout << "Об'єм двигуна: " << obiemDviguna << endl;
    cout << "Період: " << period << endl;
}