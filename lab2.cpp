#include "lab2.h"
#include <iostream>
#include <sstream>
#include <algorithm>

using namespace std;

namespace lab2 {

    // Конструктор
    WordSorter::WordSorter(int maxWords)
    {
        capacity = maxWords;
        wordCount = 0;
        words = new string[capacity];
        ptrArray = new string * [capacity];
    }

    // Деструктор
    WordSorter::~WordSorter()
    {
        delete[] words;
        delete[] ptrArray;
    }

    // Разбивает текст на слова
    bool WordSorter::setText(const string& text)
    {
        stringstream ss(text);
        string temp;
        wordCount = 0;

        while (ss >> temp) {
            if (wordCount >= capacity) {
                cerr << "Ошибка: превышен лимит слов!\n";
                return false;
            }
            words[wordCount++] = temp;
        }

        for (int i = 0; i < wordCount; i++)
            ptrArray[i] = &words[i];

        return true;
    }

    // Сортировка
    void WordSorter::sortWords()
    {
        sort(ptrArray, ptrArray + wordCount,
            [](const string* a, const string* b) {
                return *a < *b;
            });
    }

    // Печать
    void WordSorter::printWords() const
    {
        cout << "Отсортированные слова:\n";
        for (int i = 0; i < wordCount; i++)
            cout << *ptrArray[i] << endl;
    }

    // Количество слов
    int WordSorter::getWordCount() const
    {
        return wordCount;
    }

} 
