#ifndef LAB3_H
#define LAB3_H
namespace lab3 {
class CharArray {
private:
    char* A;   // массив символов
    int N;     // размер массива

public:
    CharArray();
    ~CharArray();

    void input(int size);        // ввод массива с заданным размером
    int getSize() const { return N; }           // размер массива
    const char* getArray() const { return A; }  // доступ к массиву

    // поиск всех последовательностей 'DDF'
    // возвращает динамический массив с индексами начала каждой последовательности
    int* findAllSequences(int& count) const; // count — количество найденных последовательностей
};
void demo();

}
#endif 

