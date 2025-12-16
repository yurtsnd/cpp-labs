#include <iostream>
#include "lab1.h"

using namespace std;

namespace lab1 {

    void demo()
    {
        setlocale(LC_ALL, "ru");

        CMPLX z1, z2;
        float re, im;

        cout << "Лабораторная работа №1\n";
        cout << "Работа с комплексными числами\n\n";

        cout << "Введите первое число z1:\n";
        cout << "Действительная часть: ";
        cin >> re;
        cout << "Мнимая часть: ";
        cin >> im;
        z1.Setcompl(re, im);

        cout << "\nВведите второе число z2:\n";
        cout << "Действительная часть: ";
        cin >> re;
        cout << "Мнимая часть: ";
        cin >> im;
        z2.Setcompl(re, im);

        cout << "\nВведенные числа:\n";
        cout << "z1 = (" << z1.getRe() << ", " << z1.getIm() << ")\n";
        cout << "z2 = (" << z2.getRe() << ", " << z2.getIm() << ")\n";

        cout << "\nПрименяем декремент к z1:\n";
        z1.Dec();
        cout << "После декремента z1 = (" << z1.getRe() << ", " << z1.getIm() << ")\n";

        cout << "\nВыполняем деление z1 / z2:\n";
        CMPLX result = z1.Div(z2);

        if (z2.getRe() == 0 && z2.getIm() == 0) {
            cout << "Деление не выполнено из-за ошибки\n";
        }
        else {
            cout << "Результат: z1 / z2 = ("
                << result.getRe() << ", " << result.getIm() << ")\n";
        }
    }

}
