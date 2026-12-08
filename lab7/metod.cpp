#include "class.h"

CMPLX::CMPLX() { re = 0.0f; im = 0.0f; }
CMPLX::CMPLX(float real, float imag) { re = real; im = imag; }
CMPLX::~CMPLX() {}

CMPLX CMPLX::Add(CMPLX what) {
    return CMPLX(re + what.re, im + what.im);
}

CMPLX CMPLX::Cmul(float what) {
    return CMPLX(re * what, im * what);
}

void CMPLX::Print() {
    cout << "(" << re << ", " << im << ")";
}
//потоковый вывод
ostream& operator<<(ostream& os, const CMPLX& c) {
    os << "(" << c.re << ", " << c.im << ")";
    return os;
}
//потоковый ввод
istream& operator>>(istream& is, CMPLX& c) {
    //ввод re im через пробел
    is >> c.re >> c.im;
    return is;
}