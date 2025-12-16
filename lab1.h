#pragma once
#ifndef LAB1_H
#define LAB1_H

namespace lab1 {
class CMPLX
{
public:
    CMPLX(); // 1. Инициализация как (0,0)
    void Setcompl(float, float); // 3. Изменение числа
    void Dec(); // 5. Декремент: |z|=|z|-1
    CMPLX Div(CMPLX what); // 10. Деление
    //Геттеры 
    float getRe() { return re; }
    float getIm() { return im; }

private:
    float re;
    float im;
};

    void demo();
}

#endif