#include <iostream>
#include "lab5.h"
using namespace std;

namespace lab5 {

    void demo()
    {
        setlocale(LC_ALL, "ru");
        cout << "Лабораторная работа №5\n";
        cout << "Перегрузка операторов и функций\n\n";

        float r1, i1, r2, i2;

        // Ввод первого числа
        cout << "Введите первое комплексное число (re im): ";
        cin >> r1 >> i1;
        CMPLX a(r1, i1);

        // Ввод второго числа
        cout << "Введите второе комплексное число (re im): ";
        cin >> r2 >> i2;
        CMPLX b(r2, i2);

        cout << "\na = " << a << endl;
        cout << "b = " << b << endl;

        // Деление
        cout << "\na / b = " << a / b << endl;

        // Сложение
        cout << "a + b = " << a + b << endl;

        // Декремент
        cout << "\nДо декремента: " << a << endl;
        --a;
        cout << "После --a (префиксный декремент): " << a << endl;
        a--;
        cout << "После a-- (постфиксный декремент): " << a << endl;

      
    }
}

