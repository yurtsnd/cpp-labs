#include "lab5.h"
#include <cmath>
namespace lab5 {

    // Конструктор по умолчанию
    CMPLX::CMPLX() : re(0), im(0) {}

    // Конструктор с параметрами
    CMPLX::CMPLX(float r, float i) : re(r), im(i) {}

    // Изменение числа
    void CMPLX::Setcompl(float r, float i) {
        re = r;
        im = i;
    }

    // Декремент модуля: |z| = |z| - 1
    void CMPLX::Dec() {
        float mod = sqrt(re * re + im * im);
        if (mod != 0) {
            float k = (mod - 1) / mod;
            re *= k;
            im *= k;
        }
    }

    // Перегрузки

    // Префиксный --z
    CMPLX& CMPLX::operator--() {
        Dec();
        return *this;
    }

    // Постфиксный z--
    CMPLX CMPLX::operator--(int) {
        CMPLX temp = *this;
        Dec();
        return temp;
    }

    // Деление
    CMPLX CMPLX::operator/(const CMPLX& other) {
        float den = other.re * other.re + other.im * other.im;
        return CMPLX(
            (re * other.re + im * other.im) / den,
            (im * other.re - re * other.im) / den
        );
    }

    // Сложение
    CMPLX CMPLX::operator+(const CMPLX& other) {
        return CMPLX(re + other.re, im + other.im);
    }

    // Вывод
    ostream& operator<<(ostream& out, const CMPLX& z) {
        out << "(" << z.re << ", " << z.im << ")";
        return out;
    }

}


