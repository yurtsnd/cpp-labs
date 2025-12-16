#pragma once
#ifndef LAB5_H
#define LAB5_H

#include <iostream>
using namespace std;

namespace lab5 {
class CMPLX {
public:
    CMPLX();                     // Конструктор по умолчанию(0,0)
    CMPLX(float r, float i);     // Конструктор с параметрами

    void Setcompl(float r, float i); // Изменение числа
    void Dec();                      // Уменьшение модуля на 1

    // Перегрузки
    CMPLX operator/(const CMPLX& other);  // Деление
    CMPLX operator+(const CMPLX& other);  // Сложение
    CMPLX& operator--();                 // Префиксный декремент
    CMPLX operator--(int);               // Постфиксный декремент

    // дружественная функция (вывод)
    friend ostream& operator<<(ostream& out, const CMPLX& z);

private:
    float re;
    float im;
};
void demo();

}

#endif
