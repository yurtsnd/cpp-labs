// LabsProject.cpp : Эт#include <iostream>

// Подключаем все лабораторные
#include "lab1.h"
#include "lab2.h"
#include "lab3.h"
#include "lab4.h"
#include "lab5.h"
#include "lab6.h"
#include "lab7.h"

int main()
{
    setlocale(LC_ALL, "ru");

    int choice;

    std::cout << "==============================\n";
    std::cout << "Проект с лабораторными работами\n";
    std::cout << "==============================\n";
    std::cout << "Выберите лабораторную работу:\n";
    std::cout << "1 — Лаба 1\n";
    std::cout << "2 — Лаба 2\n";
    std::cout << "3 — Лаба 3\n";
    std::cout << "4 — Лаба 4\n";
    std::cout << "5 — Лаба 5\n";
    std::cout << "6 — Лаба 6\n";
    std::cout << "7 — Лаба 7\n";
    std::cout << "Введите номер (1–7): ";

    std::cin >> choice;
    std::cin.ignore(); // важно для getline в demo

    std::cout << "\n";

    switch (choice)
    {
    case 1:
        lab1::demo();
        break;
    case 2:
        lab2::demo();
        break;
    case 3:
        lab3::demo();
        break;
    case 4:
        lab4::demo();
        break;
    case 5:
        lab5::demo();
        break;
    case 6:
        lab6::demo();
        break;
    case 7:
        lab7::demo();
        break;
    default:
        std::cout << "Ошибка: неверный номер лабораторной\n";
        break;
    }

    std::cout << "\nНажмите Enter для выхода...";
    std::cin.get();

    return 0;
}
