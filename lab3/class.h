#ifndef CLASS_H
#define CLASS_H

// массив чисел + 10 указателей на максимумы
class FloatArray {
private:
    float* data;          // массив чисел
    int size;             // сколько чисел
    float** topPtrs;      // 10 указателей на float
    int topCount;         // сколько максимумов нашли

public:
    FloatArray(int n);                        // конструктор создать массив из n чисел
    FloatArray(const FloatArray& other);      // конструктор копирования
    ~FloatArray();                            // деструктор

    FloatArray& operator=(const FloatArray& other); // присваивание

    void FillFromConsole();                      // заполнить массив

    void FindTop10();                    // найти 10 максимумов, настроить указатели
    void PrintArray() const;             // вывести массив
    void PrintTopPtrs() const;           // вывести указатели и значения
    void ModifyViaPtr(int index, float newValue); // изменить значение через указатель

    int GetSize() const { return size; } // узнать размер массива
    void* operator new(size_t size);
    void  operator delete(void* p);
};

#endif