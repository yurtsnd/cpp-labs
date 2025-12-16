#pragma once
#ifndef LAB6_H
#define LAB6_H

#include <iostream>
#include <vector>
using namespace std;

namespace lab6 {

// Объявление шаблонного класса Number
template <typename T>
class Number {
private:
    vector<T> data; // Вектор для хранения массива чисел типа T

public:
    Number(size_t n);
    void findMin() const; // Метод для поиска и вывода локальных минимумов
};

int getN(); //Функция для запроса N с проверкой

void demo();
}
#endif
