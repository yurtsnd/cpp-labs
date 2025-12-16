#include "lab4.h"

namespace lab4 {

    void demo()
    {
        setlocale(LC_ALL, "ru");
        cout << "Лабораторная работа №4\n";
        cout << "Виртуальные функции\n\n";

        AdvCMPLX a, b;
        float r, i;

        cout << "Введите первое комплексное число:\n";
        cout << "Действительная часть: "; cin >> r;
        cout << "Мнимая часть: "; cin >> i;
        a.Setcompl(r, i);
        cout << "Первое число: "; a.Print();

        CMPLX afterDec = a.DoDec();
        cout << "После декремента: "; afterDec.Print();

        cout << "\nВведите второе комплексное число:\n";
        cout << "Действительная часть: "; cin >> r;
        cout << "Мнимая часть: "; cin >> i;
        b.Setcompl(r, i);
        cout << "Второе число: "; b.Print();

        CMPLX result = a.DoDiv(b);
        cout << "Результат деления первого числа на второе: ";
        result.Print();

       
    }
}