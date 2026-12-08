#include "class.h"

IntArray::IntArray(int n) {
    size = n;
    data = new int[size];
}

IntArray::~IntArray() {
    delete[] data;
}

void IntArray::set(int index, int value) {
    if (index >= 0 && index < size)
        data[index] = value;
}

int IntArray::get(int index) const {
    return data[index];
}

void IntArray::print() const {
    for (int i = 0; i < size; i++)
        cout << data[i] << " ";
    cout << endl;
}

void IntArray::solve() const {
    int count = 0;
    cout << "Числа, которые меньше и предыдущего, и последующего: ";
    for (int i = 1; i < size - 1; i++) {
        if (data[i] < data[i - 1] && data[i] < data[i + 1]) {
            cout << data[i] << " ";
            count++;
        }
    }
    cout << endl;
    cout << "Количество таких чисел: " << count << endl;
}

template <class T, int size>
ArrayProcessor<T, size>::ArrayProcessor() {
    data = new T[size];
}

template <class T, int size>
ArrayProcessor<T, size>::~ArrayProcessor() {
    delete[] data;
}

template <class T, int size>
void ArrayProcessor<T, size>::set(int index, T value) {
    if (index >= 0 && index < size)
        data[index] = value;
}

template <class T, int size>
T ArrayProcessor<T, size>::get(int index) const {
    return data[index];
}

template <class T, int size>
void ArrayProcessor<T, size>::print() const {
    for (int i = 0; i < size; i++)
        cout << data[i] << " ";
    cout << endl;
}

template <class T, int size>
void ArrayProcessor<T, size>::solve() const {
    int count = 0;
    cout << "Элементы, которые меньше и предыдущего, и последующего: ";
    for (int i = 1; i < size - 1; i++) {
        if (data[i] < data[i - 1] && data[i] < data[i + 1]) {
            cout << data[i] << " ";
            count++;
        }
    }
    cout << endl;
    cout << "Количество таких элементов: " << count << endl;
}

template class ArrayProcessor<double, 9>;
template class ArrayProcessor<char, 9>;

bool isInteger(const string& s) {
    if (s.empty()) return false;
    for (char c : s) {
        if (c == '.') return false;
        if (!isdigit(c) && c != '-' && c != '+') return false;
    }
    return true;
}

bool isDouble(const string& s) {
    if (s.empty()) return false;
    bool hasDot = false;
    for (char c : s) {
        if (c == '.') {
            if (hasDot) return false;
            hasDot = true;
        }
        else if (!isdigit(c) && c != '-' && c != '+') {
            return false;
        }
    }
    return hasDot;
}

bool isChar(const string& s) {
    return s.length() == 1 && isalpha(s[0]);
}

int readInt() {
    string s;
    while (true) {
        cout << "Введите целое число (без точки): ";
        cin >> s;
        if (isInteger(s)) return stoi(s);
        cout << "Ошибка! Нужно целое число без точки. Попробуйте снова." << endl;
    }
}

double readDouble() {
    string s;
    while (true) {
        cout << "Введите вещественное число (с точкой, например 1.5): ";
        cin >> s;
        if (isDouble(s)) return stod(s);
        cout << "Ошибка! Нужно число с точкой. Попробуйте снова." << endl;
    }
}

char readChar() {
    string s;
    while (true) {
        cout << "Введите одну букву: ";
        cin >> s;
        if (isChar(s)) return s[0];
        cout << "Ошибка! Нужна одна буква. Попробуйте снова." << endl;
    }
}