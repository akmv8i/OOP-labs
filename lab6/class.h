#ifndef CLASS_H
#define CLASS_H

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class IntArray {
private:
    int* data;
    int size;

public:
    IntArray(int n);
    ~IntArray();

    void set(int index, int value);
    int get(int index) const;
    void print() const;
    void solve() const;
};


template <class T, int size>
class ArrayProcessor {
private:
    T* data;

public:
    ArrayProcessor();
    ~ArrayProcessor();

    void set(int index, T value);
    T get(int index) const;
    void print() const;
    void solve() const;
};


template <class T>
void printArray(const T* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

inline void my_print() {
    cout << endl;
}

inline void my_print(const char* format) {
    while (*format) {
        if (*format == '%' && *(format + 1) == '%') {
            cout << '%';
            format += 2;
        }
        else {
            cout << *format;
            format++;
        }
    }
}

template <typename T, typename... Args>
void my_print(const char* format, T first, Args... rest) {
    while (*format) {
        if (*format == '%' && *(format + 1) == 'd') {
            cout << first;
            my_print(format + 2, rest...);
            return;
        }
        if (*format == '%' && *(format + 1) == '%') {
            cout << '%';
            format += 2;
        }
        else {
            cout << *format;
            format++;
        }
    }
    my_print(rest...);
}


bool isInteger(const string& s);
bool isDouble(const string& s);
bool isChar(const string& s);

int readInt();
double readDouble();
char readChar();

#endif