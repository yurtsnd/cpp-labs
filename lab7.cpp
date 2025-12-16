#include "lab7.h"
#include <locale>
using namespace std;

namespace lab7 {

    void processVariant21(std::ostream& fileOut) {

        locale::global(std::locale(""));

        float f1, f2;
        char c1, c2;
        int i;

        // Ввод в порядке: f1 c1 i c2 f2
        cout << "Введите f1 c1 i c2 f2 (через пробелы): ";
        cin >> f1 >> c1 >> i >> c2 >> f2;

        // Настройка формата вывода:
        // - вещественные: ширина 8, 3 знака после запятой
        // - целые: ширина 3
        cout << fixed << setprecision(3);
        fileOut << fixed << setprecision(3);

        // Вывод в порядке: c2 f1 c1 i f2
        cout << c2 << " "
            << setfill('*') << setw(8) << f1 << " "
            << c1 << " "
            << setfill('*') << setw(3) << i << " "
            << setfill('*') << setw(8) << f2 << endl;

        // В файл (передаётся как параметр)
        fileOut << c2 << " "
            << setw(8) << f1 << " "
            << c1 << " "
            << setw(3) << i << " "
            << setw(8) << f2 << endl;
    }
}
