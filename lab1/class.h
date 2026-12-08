#ifndef CLASS_H
#define CLASS_H

#include <iostream>
using namespace std;

class CMPLX
{
public:
    CMPLX();                          //инициализация (0, 0)
    CMPLX(float real);                //конструктор с одним параметром
    CMPLX(float real, float imag);    //инициализация (real, imag)
    CMPLX(const CMPLX& other);        //конструктор копирования
    ~CMPLX();                         //деструктор

    void Setcompl(float real, float imag);  //изменение числа
    CMPLX Add(CMPLX what);                  //сложение
    CMPLX Cmul(float what);                 //умножение на действительное число
    void Print();                           //вывод в виде (re, im)

private:
    float re;
    float im;
};

#endif