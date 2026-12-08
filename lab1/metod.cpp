#include "class.h"

//конструктор по умолчанию
CMPLX::CMPLX()
{
    re = 0.0f;
    im = 0.0f;
    cout << "[CMPLX] Создан объект по умолчанию (0, 0)" << endl;
}

//конструктор с одним параметром
CMPLX::CMPLX(float real)
{
    re = real;
    im = 0.0f;
    cout << "[CMPLX] Создан объект с одним параметром (" << re << ", 0)" << endl;
}

//конструктор с двумя параметрами
CMPLX::CMPLX(float real, float imag)
{
    re = real;
    im = imag;
    cout << "[CMPLX] Создан объект (" << re << ", " << im << ")" << endl;
}

//конструктор копирования
CMPLX::CMPLX(const CMPLX& other)
{
    re = other.re;
    im = other.im;
    cout << "[CMPLX] Создан объект копированием (" << re << ", " << im << ")" << endl;
}

//деструктор
CMPLX::~CMPLX()
{
    cout << "[CMPLX] Уничтожен объект (" << re << ", " << im << ")" << endl;
}

//изменение числа
void CMPLX::Setcompl(float real, float imag)
{
    re = real;
    im = imag;
}

//сложение комплексных чисел
CMPLX CMPLX::Add(CMPLX what)
{
    return CMPLX(re + what.re, im + what.im);
}

//умножение на действительное число
CMPLX CMPLX::Cmul(float what)
{
    return CMPLX(re * what, im * what);
}

//вывод в формате (re, im)
void CMPLX::Print()
{
    cout << "(" << re << ", " << im << ")";
}