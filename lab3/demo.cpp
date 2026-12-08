#include "class.h"
#include <iostream>
#include <new>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ru");
    int n;
    cout << "Сколько чисел будет в массиве? ";
    cin >> n;

    FloatArray* arr = new FloatArray(n);

    arr->FillFromConsole();
    arr->FindTop10();

    cout << "\n";
    arr->PrintArray();
    cout << "\n";
    arr->PrintTopPtrs();

    delete arr;
    //placement new
    char buffer[sizeof(int)];

    int* p = new (buffer) int(42);

    cout << "Значение: " << *p << "\n";
    cout << "Адрес буфера:  " << (void*)buffer << "\n";
    cout << "Адрес объекта: " << (void*)p << "\n";

    return 0;
}