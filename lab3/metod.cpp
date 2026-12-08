#include "class.h"
#include <iostream>
#include <cstdlib>
#include <iomanip>

using namespace std;

FloatArray::FloatArray(int n) {
    if (n <= 0) n = 1;
    size = n;
    topCount = 0;
    data = new float[size];
    topPtrs = new float* [10];
    for (int i = 0; i < 10; ++i) topPtrs[i] = nullptr;
    for (int i = 0; i < size; ++i) data[i] = 0.0f;
}

FloatArray::FloatArray(const FloatArray& other) {
    size = other.size;
    topCount = other.topCount;
    data = new float[size];
    for (int i = 0; i < size; ++i) data[i] = other.data[i];
    topPtrs = new float* [10];
    for (int i = 0; i < 10; ++i) {
        if (other.topPtrs[i] != nullptr) {
            int idx = static_cast<int>(other.topPtrs[i] - other.data);
            topPtrs[i] = &data[idx];
        }
        else {
            topPtrs[i] = nullptr;
        }
    }
}

FloatArray::~FloatArray() {
    delete[] topPtrs;
    delete[] data;
    cout << "Объект уничтожен." << endl;
}

FloatArray& FloatArray::operator=(const FloatArray& other) {
    if (this == &other) return *this;
    delete[] topPtrs;
    delete[] data;
    size = other.size;
    topCount = other.topCount;
    data = new float[size];
    for (int i = 0; i < size; ++i) data[i] = other.data[i];
    topPtrs = new float* [10];
    for (int i = 0; i < 10; ++i) {
        if (other.topPtrs[i] != nullptr) {
            int idx = static_cast<int>(other.topPtrs[i] - other.data);
            topPtrs[i] = &data[idx];
        }
        else {
            topPtrs[i] = nullptr;
        }
    }
    return *this;
}

void FloatArray::FillFromConsole() {
    cout << "Введите " << size << " вещественных чисел:\n";
    for (int i = 0; i < size; ++i) {
        cout << "  Число #" << (i + 1) << ": ";
        cin >> data[i];
    }
}

void FloatArray::FindTop10() {
    for (int i = 0; i < 10; ++i) topPtrs[i] = nullptr;
    int limit = (size < 10) ? size : 10;

    bool* used = new bool[size];
    for (int i = 0; i < size; ++i) used[i] = false;

    for (int k = 0; k < limit; ++k) {
        int bestIdx = -1;
        float bestVal = 0.0f;
        for (int i = 0; i < size; ++i) {
            if (used[i]) continue;
            if (bestIdx == -1 || data[i] > bestVal) {
                bestVal = data[i];
                bestIdx = i;
            }
        }
        if (bestIdx != -1) {
            used[bestIdx] = true;
            topPtrs[k] = &data[bestIdx];
        }
    }
    delete[] used;
    topCount = limit;
}

void FloatArray::PrintArray() const {
    cout << "Исходный массив (" << size << " элементов):\n";
    for (int i = 0; i < size; ++i) {
        cout << "  " << setw(2) << (i + 1) << ") значение = "
            << setw(10) << data[i]
            << "   адрес = " << static_cast<void*>(&data[i]) << "\n";
    }
}

void FloatArray::PrintTopPtrs() const {
    cout << "Указатели на 10 наибольших элементов:\n";
    for (int i = 0; i < 10; ++i) {
        cout << "  " << setw(2) << (i + 1) << ") ";
        if (topPtrs[i] != nullptr)
            cout << "значение = " << setw(10) << *topPtrs[i]
            << "   адрес = " << static_cast<void*>(topPtrs[i]) << "\n";
        else
            cout << "не задан (nullptr)\n";
    }
}

void FloatArray::ModifyViaPtr(int index, float newValue) {
    if (index < 0 || index >= 10 || topPtrs[index] == nullptr) return;
    *topPtrs[index] = newValue;
    cout << "Значение #" << (index + 1) << " изменено на " << newValue << "\n";
}

//перегрузка new/delete

void* FloatArray::operator new(size_t size) {
    cout << "Выделяю " << size << " байт\n";
    void* p = malloc(size);
    if (!p) {
        cout << "Ошибка: память не выделена\n";
        exit(1);
    }
    return p;
}

void FloatArray::operator delete(void* p) {
    cout << "Освобождаю память\n";
    free(p);
}