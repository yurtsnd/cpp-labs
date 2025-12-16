#include "lab7.h"
#include <fstream>
#include <iostream>
using namespace std;

namespace lab7 {

    void demo()
    {
        setlocale(LC_ALL, "ru");
        cout << "Лабораторная работа №7\n";
        cout << "Потоковый ввод-вывод\n\n";

        // Открываем файл для записи
        ofstream outFile("output.txt");
        if (!outFile) {
            cerr << "Ошибка: не удалось создать файл output.txt\n";
            return;
        }

        // Выполняем основную логику
        processVariant21(outFile);

        // Закрываем файл
        outFile.close();

        cout << "\nДанные успешно записаны в файл output.txt\n";
       
    }
}
