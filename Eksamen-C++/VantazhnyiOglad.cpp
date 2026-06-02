#include "VantazhnyiOglad.h"

void VantazhnyiOglad::show()
{
    showBase();

    cout << "Вид ТО: " << vydTO << endl;
    cout << "Рік: " << rik << endl;
    cout << "Пробіг: " << probig << endl;
    cout << "Період: " << period << endl;
    cout << "Об'єм двигуна: "
        << obiemDviguna << endl;
}