#ifndef CLASS_H
#define CLASS_H

#include <iostream>
using namespace std;

class CMPLX
{
public:
    CMPLX();
    CMPLX(float real);
    CMPLX(float real, float imag);
    CMPLX(const CMPLX& other);

    virtual ~CMPLX();

    void Setcompl(float real, float imag);

    virtual CMPLX Add(CMPLX what);
    virtual CMPLX Cmul(float what);
    virtual void Print();

    float getRe() const { return re; }
    float getIm() const { return im; }

protected:
    float re;
    float im;
};

class CMPLX_EXT : public CMPLX
{
public:
    CMPLX_EXT();
    CMPLX_EXT(float real, float imag);
    virtual ~CMPLX_EXT();

    CMPLX Add(CMPLX what) override;
    CMPLX Cmul(float what) override;
    void Print() override;
};

class ComplexBase {
public:

    virtual void Print() = 0;


    virtual ~ComplexBase() {}
};

//обычное комплексное число
class NormalComplex : public ComplexBase {
private:
    float re, im;
public:
    NormalComplex(float r, float i) : re(r), im(i) {}

    void Print() override {
        cout << "(" << re << ", " << im << ")" << endl;
    }
};

//полярное комплексное число
class PolarComplex : public ComplexBase {
private:
    float r, phi;
public:
    PolarComplex(float radius, float angle) : r(radius), phi(angle) {}

    void Print() override {
        cout << "[" << r << " * e^(i*" << phi << ")]" << endl;
    }
};

#endif