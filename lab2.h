#pragma once
#ifndef LAB2_H
#define LAB2_H

#include <string>

namespace lab2 {

    class WordSorter {
    private:
        std::string* words;      // динамический массив слов
        std::string** ptrArray;  // массив указателей на слова
        int wordCount;
        int capacity;

    public:
        WordSorter(int maxWords = 100);
        ~WordSorter();

        bool setText(const std::string& text);
        void sortWords();
        void printWords() const;
        int getWordCount() const;
    };

    void demo();

} 

#endif
