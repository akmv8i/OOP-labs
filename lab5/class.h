#ifndef CLASS_H
#define CLASS_H

#include <iostream>

using namespace std;

class CMPLX {
private:
    float re;
    float im;
    double a;
    bool b;

public:
    CMPLX();
    CMPLX(float real, float imag);

    ~CMPLX();

    CMPLX Add(CMPLX what);
    CMPLX Cmul(float what);
    void Print();

    //перегрузка функции
    //сложение с действительным числом (добавляет к действительной части)
    CMPLX Add(float what);
    //сложение с двумя действительными числами (создает новое комплексное)
    CMPLX Add(float real, float imag);

    //перегрузка операторов
    CMPLX operator+(const CMPLX& other) const;
    CMPLX operator-(const CMPLX& other) const;
    CMPLX operator*(const CMPLX& other) const;
    CMPLX operator*(float multiplier) const;
    CMPLX operator/(const CMPLX& other) const;

    CMPLX& operator++();
    CMPLX operator++(int);
    CMPLX& operator--();
    CMPLX operator--(int);

    bool operator==(const CMPLX& other) const;
    bool operator<=(const CMPLX& other) const;
    bool operator>=(const CMPLX& other) const;
    bool operator>(const CMPLX& other) const;
    bool operator<(const CMPLX& other) const;

    float operator()() const;
    float& operator[](int index);

    static void* operator new(size_t size);
    static void operator delete(void* ptr);
};

#endif