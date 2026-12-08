#ifndef CLASS_H
#define CLASS_H

#include <iostream>
#include <string>
using namespace std;

class CMPLX {
private:
    float re;
    float im;

public:
    CMPLX();
    CMPLX(float real, float imag);
    ~CMPLX();

    CMPLX Add(CMPLX what);
    CMPLX Cmul(float what);
    void Print();
    //перегрузка операторов потокового ввода и вывода
    friend ostream& operator<<(ostream& os, const CMPLX& c);
    friend istream& operator>>(istream& is, CMPLX& c);
};

inline string toBase(int n, int base) {
    if (n == 0) return "0";
    string result;
    string digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    bool neg = false;
    if (n < 0) { neg = true; n = -n; }
    while (n > 0) {
        result = digits[n % base] + result;
        n /= base;
    }
    return neg ? "-" + result : result;
}

struct Base {
    int value;
    int base;
    Base(int v, int b) : value(v), base(b) {}
};

inline ostream& operator<<(ostream& os, const Base& b) {
    os << toBase(b.value, b.base);
    return os;
}
#endif