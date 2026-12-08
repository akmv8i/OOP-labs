#include "class.h"
#include <locale>
#include <iomanip>

int main() {
    setlocale(LC_ALL, "Russian");

    const int N = 9;

    cout << "1. Ввод целых чисел" << endl;
    int arrInt[N];
    for (int i = 0; i < N; i++) {
        arrInt[i] = readInt();
    }

    cout << "Исходный массив: ";
    printArray(arrInt, N);

    IntArray intArr(N);
    for (int i = 0; i < N; i++) intArr.set(i, arrInt[i]);

    cout << "Массив из класса: ";
    intArr.print();
    intArr.solve();

    cout << "\n2. Ввод вещественных чисел" << endl;
    double arrDouble[N];
    for (int i = 0; i < N; i++) {
        arrDouble[i] = readDouble();
    }
    cout << fixed << setprecision(1);

    cout << "Исходный массив: ";
    printArray(arrDouble, N);

    ArrayProcessor<double, N> doubleArr;
    for (int i = 0; i < N; i++) doubleArr.set(i, arrDouble[i]);

    cout << "Массив из класса: ";
    doubleArr.print();
    doubleArr.solve();

    cout << "\n3. Ввод символов" << endl;
    char arrChar[N];
    for (int i = 0; i < N; i++) {
        arrChar[i] = readChar();
    }

    cout << "Исходный массив: ";
    printArray(arrChar, N);

    ArrayProcessor<char, N> charArr;
    for (int i = 0; i < N; i++) charArr.set(i, arrChar[i]);

    cout << "Массив из класса: ";
    charArr.print();
    charArr.solve();

    cout << "\n4. Демонстрация my_print" << endl;
    my_print("число = %d\n", 10);

    return 0;
}