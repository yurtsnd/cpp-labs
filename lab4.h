#pragma once
#ifndef LAB4_H
#define LAB4_H

#include <iostream>
#include <cmath>
using namespace std;

namespace lab4 {
class CMPLX {
public:
    CMPLX(); // 1. Инициализация как (0,0)
    virtual void Setcompl(float r, float i); // 3. Изменение числа
    virtual void Dec(); // Декремент: z=|z|-1
    virtual CMPLX Div(const CMPLX& what); // Деление
    virtual void Print() const; // Вывод числа
    virtual ~CMPLX();

protected:
    float re; // Действительная часть
    float im; // Мнимая часть
};

class AdvCMPLX : public CMPLX {
public:
    CMPLX DoDec(); // Выполнение декремента и возврат результата
    CMPLX DoDiv(const CMPLX& other); // Деление на другое число и возврат результата
};
void demo();

}

#endif
