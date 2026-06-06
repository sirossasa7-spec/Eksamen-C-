#include <iostream>
#include "LegkovyiOglad.h"

using namespace std;

int main()
{
    LegkovyiOglad cars[100];
    int count = 0;

    int choice;

    do
    {
        cout << "\n===== МЕНЮ =====\n";
        cout << "1. Додати запис\n";
        cout << "2. Показати всі записи\n";
        cout << "3. Видалити запис\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice)
        {
        case 1:

            cars[count].input();
            count++;

            break;

        case 2:

            if (count == 0)
            {
                cout << "Записів немає!\n";
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    cout << "\nЗапис №" << i + 1 << endl;

                    cars[i].show();

                    cout << endl;
                }
            }

            break;

        case 3:

            int index;

            cout << "Номер запису для видалення: ";
            cin >> index;

            if (index >= 1 && index <= count)
            {
                for (int i = index - 1; i < count - 1; i++)
                {
                    cars[i] = cars[i + 1];
                }

                count--;

                cout << "Запис видалено!\n";
            }
            else
            {
                cout << "Невірний номер!\n";
            }

            break;

        case 0:

            cout << "До побачення!\n";
            break;

        default:

            cout << "Помилка!\n";
        }

    } while (choice != 0);

    return 0;
}