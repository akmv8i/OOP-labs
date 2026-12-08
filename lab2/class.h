#ifndef CLASS_H
#define CLASS_H

#include <iostream>
using namespace std;

class TextSorter
{
public:
    TextSorter();                     //конструктор по умолчанию
    ~TextSorter();                    //деструктор

    void SetText(const char* text);   //задать текст
    void Split();                     //разбить текст на слова

    void Sort();                      //сортировка указателей по алфавиту (метод пузырька)
    void SortSelection();             //сортировка указателей по алфавиту (метод выбора)

    void PrintWords();                //слова в текущем порядке
    void PrintSorted();               //слова в алфавитном порядке (пузырёк + вывод)

    int RemoveWord(const char* word); //удалить все вхождения слова

private:
    char* buffer;                     //копия текста 
    char** words;                     //массив указателей на слова
    int count;                        //количество слов
    int capacity;                     //вместимость массива указателей
    int CountWords();                 //подсчет слов
};

#endif