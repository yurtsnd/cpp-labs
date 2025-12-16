#include "lab4.h"
namespace lab4 {

    // Конструктор по умолчанию: инициализирует комплексное число (0, 0)
    CMPLX::CMPLX() : re(0), im(0) {}

    // Метод для задания значений комплексного числа
    void CMPLX::Setcompl(float r, float i) {
        re = r;
        im = i;
    }

    // Декремент модуля комплексного числа (уменьшение длины вектора на 1)
    void CMPLX::Dec() {
        float mod = sqrt(re * re + im * im); // Вычисляем модуль числа
        if (mod > 0) {
            float newMod = mod - 1;      // Новый модуль
            re = re * newMod / mod;      // Пропорционально уменьшаем действительную часть
            im = im * newMod / mod;      // Пропорционально уменьшаем мнимую часть
        }
    }

    // Деление текущего числа на другое комплексное число
    CMPLX CMPLX::Div(const CMPLX& what) {
        CMPLX result;                        // Результирующее число
        float denom = what.re * what.re + what.im * what.im; // Знаменатель для деления
        if (denom != 0) {
            // Формула деления комплексных чисел
            result.re = (re * what.re + im * what.im) / denom;
            result.im = (im * what.re - re * what.im) / denom;
        }
        else {
            cout << "Ошибка: деление на 0!" << endl;
        }
        return result;
    }

    // Вывод комплексного числа в формате (re, im)
    void CMPLX::Print() const {
        cout << "(" << re << ", " << im << ")" << endl;
    }

    // Деструктор
    CMPLX::~CMPLX() {}

    // Выполнение декремента и возврат результата
    CMPLX AdvCMPLX::DoDec() {
        Dec();         // Вызываем метод базового класса
        return *this;  // Возвращаем текущее число после декремента
    }

    // Выполнение деления и возврат результата
    CMPLX AdvCMPLX::DoDiv(const CMPLX& other) {
        return Div(other); // Вызываем метод деления базового класса
    }

}