#include "lab2.h"
#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

namespace lab2 {

    void demo()
    {
        SetConsoleOutputCP(1251);
        SetConsoleCP(1251);
        setlocale(LC_ALL, "ru");

        cout << "Лабораторная работа №2\n";
        cout << "Сортировка слов с использованием указателей\n\n";

        WordSorter sorter(100);

        string text;
        cout << "Введите текст (слова через пробел):\n> ";
        getline(cin, text);

        if (!sorter.setText(text)) {
            cerr << "Ошибка при обработке текста!\n";
            return;
        }

        cout << "\nКоличество слов: " << sorter.getWordCount() << endl;

        sorter.sortWords();
        sorter.printWords();
    }

} 