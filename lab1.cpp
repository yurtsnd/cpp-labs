#include "lab1.h"
#include <iostream>
#include <cmath>

using namespace std;
namespace lab1 {
    // 1. Инициализируем действительную и мнимую части нулями
    CMPLX::CMPLX() : re(0.0f), im(0.0f) {}

    // 3. Метод для установки значений комплексного числа
    void CMPLX::Setcompl(float real, float imag)
    {
        re = real;
        im = imag;
    }

    // 5. Метод декремента
    void CMPLX::Dec()
    {
        // Вычисляем модуль комплексного числа: |z| = ?(re? + im?)
        float magnitude = sqrt(re * re + im * im);
        if (magnitude > 0)
        {
            float new_magnitude = magnitude - 1.0f;
            if (new_magnitude <= 0.0f) {
                re = 0.0f;
                im = 0.0f;
            }
            else {
                float ratio = new_magnitude / magnitude;

                re *= ratio;
                im *= ratio;
            }
        }
    }

    // 10. Метод деления двух комплексных чисел
    CMPLX CMPLX::Div(CMPLX what)
    {
        // Вычисляем знаменатель: |what|? = what.re? + what.im?
        float denominator = what.re * what.re + what.im * what.im;

        if (denominator == 0)
        {
            cerr << "Ошибка: деление на ноль" << endl;
            return CMPLX();
        }

        // Вычисляем действительную часть результата по формуле:
        // (a+bi)/(c+di) = (ac + bd)/(c? + d?)
        float new_re = (re * what.re + im * what.im) / denominator;

        // Вычисляем мнимую часть результата по формуле:
        // (a+bi)/(c+di) = (bc - ad)i/(c? + d?)
        float new_im = (im * what.re - re * what.im) / denominator;

        CMPLX result;
        result.Setcompl(new_re, new_im);
        return result;
    }
}