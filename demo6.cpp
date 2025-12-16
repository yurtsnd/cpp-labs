#include "lab6.h"

namespace lab6 {

    void demo()
    {
        setlocale(LC_ALL, "ru");

        cout << "Лабораторная работа №6\n";
        cout << "Шаблоны функций\n\n";
        int n = getN();

        cout << "\nРабота с целыми числами (int): " << endl;
        Number<int> intArray(n);
        intArray.findMin();

        cout << "\nРабота с вещественными числами (double): " << endl;
        Number<double> doubleArray(n);
        doubleArray.findMin();

        
    }
}
