#include "LegkovyiOglad.h"

void LegkovyiOglad::show()
{
    showBase();

    cout << "Тип огляду: " << vyd << endl;
    cout << "Рік: " << rik << endl;
    cout << "Пробіг: " << probig << endl;
    cout << "Період: " << period << endl;
}