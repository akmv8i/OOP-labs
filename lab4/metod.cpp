#include "class.h"

CMPLX::CMPLX() : re(0.0f), im(0.0f) {
    cout << "Создан объект по умолчанию (0, 0)" << endl;
}

CMPLX::CMPLX(float real) : re(real), im(0.0f) {
    cout << "Создан объект с одним параметром (" << re << ", 0)" << endl;
}

CMPLX::CMPLX(float real, float imag) : re(real), im(imag) {
    cout << "Создан объект (" << re << ", " << im << ")" << endl;
}

CMPLX::CMPLX(const CMPLX& other) : re(other.re), im(other.im) {
    cout << "Создан объект копированием (" << re << ", " << im << ")" << endl;
}

CMPLX::~CMPLX() {
    cout << "Уничтожен объект (" << re << ", " << im << ")" << endl;
}

void CMPLX::Setcompl(float real, float imag) {
    re = real;
    im = imag;
}

CMPLX CMPLX::Add(CMPLX what) {
    return CMPLX(re + what.re, im + what.im);
}

CMPLX CMPLX::Cmul(float what) {
    return CMPLX(re * what, im * what);
}

void CMPLX::Print() {
    cout << "(" << re << ", " << im << ")";
}

CMPLX_EXT::CMPLX_EXT() : CMPLX() {
    cout << "Создан объект-наследник" << endl;
}

CMPLX_EXT::CMPLX_EXT(float real, float imag) : CMPLX(real, imag) {
    cout << "Создан объект-наследник" << endl;
}

CMPLX_EXT::~CMPLX_EXT() {
    cout << "Уничтожен объект-наследник" << endl;
}

CMPLX CMPLX_EXT::Add(CMPLX what) {
    cout << " >> Вызван Add() из CMPLX_EXT " << endl;
    return CMPLX(getRe() + what.getRe(), getIm() + what.getIm());
}

CMPLX CMPLX_EXT::Cmul(float what) {
    cout << " >> Вызван Cmul() из CMPLX_EXT " << endl;
    return CMPLX(getRe() * what, getIm() * what);
}

void CMPLX_EXT::Print() {
    cout << "[" << getRe() << " : " << getIm() << "]";
}