#define _CRT_SECURE_NO_WARNINGS
#include "class.h"
#include <cstring>
#include <cctype>
#include <cstdlib>

TextSorter::TextSorter()
{
    buffer = NULL;
    words = NULL;
    count = 0;
    capacity = 0;
    cout << "Создан объект." << endl;
}

TextSorter::~TextSorter()
{
    if (buffer != NULL)
        free(buffer);
    if (words != NULL)
        free(words);
    cout << "Объект уничтожен." << endl;
}

//задаем текст, копируем
void TextSorter::SetText(const char* text)
{
    //освобождаем старый буфер, если был
    if (buffer != NULL)
        free(buffer);

    int len = strlen(text);
    buffer = (char*)calloc(len + 1, sizeof(char));
    if (buffer == NULL)
    {
        cout << "Ошибка выделения памяти!" << endl;
        return;
    }
    memcpy(buffer, text, len+1);
}

int TextSorter::CountWords()
{
    int wc = 0;
    char* p = buffer;
    bool inWord = false;
    while (*p != '\0')
    {
        if (*p == ' ' || *p == '\t' || *p == '\n')
        {
            inWord = false;
        }
        else
        {
            if (!inWord)
            {
                wc++;
                inWord = true;
            }
        }
        p++;
    }
    return wc;
}
//разбиваем текст на слова
void TextSorter::Split()
{
    if (buffer == NULL)
    {
        cout << "Текст не задан!" << endl;
        return;
    }

    int wordCount = CountWords();
    if (wordCount == 0)
    {
        cout << "В тексте нет слов!" << endl;
    }
    //выделяем память под массив указателей
    if (words != NULL)
        free(words);
    words = (char**)calloc(wordCount, sizeof(char*));
    if (words == NULL)
    {
        cout << "Ошибка выделения памяти!" << endl;
        return;
    }
    capacity = wordCount;
    count = 0;

    //находим слова
    char* p = buffer;
    while (*p != '\0')
    {
        //пропускаем пробелы
        while (*p == ' ' || *p == '\t' || *p == '\n')
            p++;

        if (*p == '\0')
            break;

        //запоминаем начало слова
        words[count] = p;
        count++;

        //до конца слова
        while (*p != '\0' && *p != ' ' && *p != '\t' && *p != '\n')
            p++;

        // Если не конец строки = '\0' 
        if (*p != '\0')
        {
            *p = '\0';
            p++;
        }
    }
}

//сортировка указателей по алфавиту (метод пузырька)
void TextSorter::Sort()
{
    for (int i = 0; i < count - 1; i++)
    {
        for (int j = 0; j < count - 1 - i; j++)
        {
            //сравниваем слова на которые указывают указатели
            if (strcmp(words[j], words[j + 1]) > 0)
            {
                //меняем местами указатели
                char* temp = words[j];
                words[j] = words[j + 1];
                words[j + 1] = temp;
            }
        }
    }
}

//сортировка указателей по алфавиту (метод выбора)
void TextSorter::SortSelection()
{
    for (int i = 0; i < count - 1; i++)
    {
        int minIdx = i;
        for (int j = i + 1; j < count; j++)
        {
            if (strcmp(words[j], words[minIdx]) < 0)
                minIdx = j;
        }
        if (minIdx != i)
        {
            //меняем местами указатели
            char* temp = words[i];
            words[i] = words[minIdx];
            words[minIdx] = temp;
        }
    }
}

//вывод слов в текущем порядке
void TextSorter::PrintWords()
{
    for (int i = 0; i < count; i++)
        cout << words[i] << " ";
    cout << endl;
}

//вывод слов в алфавитном порядке
void TextSorter::PrintSorted()
{
    Sort();
    PrintWords();
}

//удаление всех вхождений слова
int TextSorter::RemoveWord(const char* word)
{
    int removed = 0;
    int i = 0;

    while (i < count)
    {
        if (strcmp(words[i], word) == 0)
        {
            //сдвигаем все последующие указатели влево
            for (int j = i; j < count - 1; j++)
                words[j] = words[j + 1];

            count--;
            removed++;
        }
        else
        {
            i++;
        }
    }

    return removed;
}