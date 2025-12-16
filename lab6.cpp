#include "lab6.h"
#include <limits>  

using namespace std; 
namespace lab6 {

    // Безопасный ввод N (≥ 3)
    int getN() {
        int n;
        while (true) {
            cout << "Введите количество чисел (N >= 3): ";
            if (cin >> n) {
                if (n >= 3) {
                    return n;
                }
                else {
                    cout << "Ошибка: N должно быть не меньше 3. Попробуйте снова.\n";
                }
            }
            else {
                cout << "Ошибка: введите целое число!\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }
    }

    template <typename T>
    Number<T>::Number(size_t n) : data(n) {
        cout << "Введите " << n << " чисел:\n";
        for (size_t i = 0; i < n; ++i) {
            while (!(cin >> data[i])) {
                cout << "Ошибка: введите корректное число! Повторите ввод: ";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }
    }

    template <typename T>
    void Number<T>::findMin() const {
        cout << "\nЧисла, меньшие предыдущего и последующего:\n";
        cout << "(Индексация начинается с 0)\n";
        bool found = false;
        for (size_t i = 1; i < data.size() - 1; ++i) {
            if (data[i] < data[i - 1] && data[i] < data[i + 1]) {
                cout << data[i] << " (индекс " << i << ")\n";
                found = true;
            }
        }
        if (!found) {
            cout << "Таких чисел нет.\n";
        }
    }

    template class Number<int>;
    template class Number<double>;
}







