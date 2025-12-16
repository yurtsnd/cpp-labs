#include <iostream>
#include "lab3.h"
using namespace std;

namespace lab3 {

    void demo()
    {
        setlocale(LC_ALL, "ru");
        cout << "Лабораторная работа №3\n";
        cout << "Поиск последовательностей DDF в массиве\n\n";

        CharArray arr;
        int size;

        cout << "Введите размер массива (N > 3): ";
        cin >> size;

        if (size <= 3) {
            cout << "Размер массива должен быть больше 3.\n";
            return ;
        }

        arr.input(size);

        // вывод массива
        cout << "Массив: ";
        for (int i = 0; i < arr.getSize(); i++) {
            cout << arr.getArray()[i] << " ";
        }
        cout << endl;

        // поиск всех последовательностей 'DDF'
        int count;
        int* positions = arr.findAllSequences(count);

        if (count == 0 || positions == nullptr) {
            cout << "Последовательность 'DDF' не найдена.\n";
        }
        else {
            cout << "Последовательность 'DDF' найдена на позициях: ";
            for (int i = 0; i < count; i++) {
                cout << positions[i] + 1 << " ";
            }
            cout << endl;
        }

        delete[] positions;
       
    }
}
