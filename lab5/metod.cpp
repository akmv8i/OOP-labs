#include "class.h"
#include <cmath>
#include <cstdlib>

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
//перегрузка функции
CMPLX CMPLX::Add(float what) {
    return CMPLX(re + what, im);
}

CMPLX CMPLX::Add(float real, float imag) {
    return CMPLX(re + real, im + imag);
}
//перегрузка оператров
CMPLX CMPLX::operator+(const CMPLX& other) const {
    return CMPLX(re + other.re, im + other.im);
}

CMPLX CMPLX::operator-(const CMPLX& other) const {
    return CMPLX(re - other.re, im - other.im);
}

CMPLX CMPLX::operator*(const CMPLX& other) const {
    return CMPLX(re * other.re - im * other.im,
        re * other.im + im * other.re);
}

CMPLX CMPLX::operator*(float multiplier) const {
    return CMPLX(re * multiplier, im * multiplier);
}

CMPLX CMPLX::operator/(const CMPLX& other) const {
    float denom = other.re * other.re + other.im * other.im;
    return CMPLX((re * other.re + im * other.im) / denom,
        (im * other.re - re * other.im) / denom);
}
//перегрузка ++ и --
CMPLX& CMPLX::operator++() {
    re += 1.0f;
    return *this;
}

CMPLX CMPLX::operator++(int) {
    CMPLX tmp = *this;
    re += 1.0f;
    return tmp;
}

CMPLX& CMPLX::operator--() {
    re -= 1.0f;
    return *this;
}

CMPLX CMPLX::operator--(int) {
    CMPLX tmp = *this;
    re -= 1.0f;
    return tmp;
}
//перегрузка операторов сравнения
bool CMPLX::operator==(const CMPLX& other) const {
    return re == other.re && im == other.im;
}

bool CMPLX::operator<=(const CMPLX& other) const {
    return (re * re + im * im) <= (other.re * other.re + other.im * other.im);
}

bool CMPLX::operator>=(const CMPLX& other) const {
    return (re * re + im * im) >= (other.re * other.re + other.im * other.im);
}

bool CMPLX::operator>(const CMPLX& other) const {
    return (re * re + im * im) > (other.re * other.re + other.im * other.im);
}

bool CMPLX::operator<(const CMPLX& other) const {
    return (re * re + im * im) < (other.re * other.re + other.im * other.im);
}
//перегрузка () и []
float CMPLX::operator()() const {
    return sqrt(re * re + im * im);
}

float& CMPLX::operator[](int index) {
    return (index == 0) ? re : im;
}
//перегрузка new и delete
void* CMPLX::operator new(size_t size) {
    cout << "выделено " << size << " байт памяти" << endl;
    return malloc(size);
}

void CMPLX::operator delete(void* ptr) {
    cout << "память освобождена" << endl;
    free(ptr);
}