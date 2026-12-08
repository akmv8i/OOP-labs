#include "class.h"
#include <locale>

int main()
{
    setlocale(LC_ALL, "Russian");

    cout << "1. Создание объектов" << endl;

    CMPLX z0;                      //конструктор по умолчанию
    CMPLX z4(7.0f);                //конструктор с одним параметром
    CMPLX z1(3.0f, 4.0f);          //кструктор (real, imag)
    CMPLX z2(1.5f, -2.5f);         
    CMPLX z3(-1.0f, 1.0f);         

    // конструктор копирования
    CMPLX zcopy(z1);               

    cout << endl;


    cout << "2. Вывод объектов (Print)" << endl;

    cout << "z0 = "; z0.Print();     cout << endl;
    cout << "z4 = "; z4.Print();     cout << " (с одним параметром)" << endl;
    cout << "z1 = "; z1.Print();     cout << endl;
    cout << "z2 = "; z2.Print();     cout << endl;
    cout << "z3 = "; z3.Print();     cout << endl;
    cout << "zcopy = "; zcopy.Print();  cout << " (копия z1)" << endl;

    cout << endl;


    cout << "3. Изменение числа (Setcompl)" << endl;

    CMPLX z5;
    cout << "z5 (до) = "; z5.Print(); cout << endl;

    z5.Setcompl(9.0f, -3.0f);
    cout << "z5 (после Setcompl(9, -3)) = "; z5.Print(); cout << endl;

    cout << endl;


    cout << "4. Сложение (Add)" << endl;

    cout << "z1 = "; z1.Print(); cout << endl;
    cout << "z2 = "; z2.Print(); cout << endl;

    CMPLX sum1 = z1.Add(z2);
    cout << "z1.Add(z2) = "; sum1.Print(); cout << endl;
    cout << "Проверка: (3+1.5, 4+(-2.5)) = (4.5, 1.5)" << endl;
    cout << endl;

    cout << "z3 = "; z3.Print(); cout << endl;
    cout << "z1 = "; z1.Print(); cout << endl;

    CMPLX sum2 = z3.Add(z1);
    cout << "z3.Add(z1) = "; sum2.Print(); cout << endl;
    cout << "Проверка: (-1+3, 1+4) = (2, 5)" << endl;
    cout << endl;


    cout << "5. Умножение на действительное число (Cmul)" << endl;

    cout << "z1 = "; z1.Print(); cout << endl;

    CMPLX mul1 = z1.Cmul(2.0f);
    cout << "z1.Cmul(2) = "; mul1.Print(); cout << endl;
    cout << "Проверка: (3*2, 4*2) = (6, 8)" << endl;
    cout << endl;

    CMPLX mul2 = z2.Cmul(-1.0f);
    cout << "z2.Cmul(-1) = "; mul2.Print(); cout << endl;
    cout << "Проверка: (1.5*(-1), -2.5*(-1)) = (-1.5, 2.5)" << endl;
    cout << endl;


    cout << "6. Комбинированные операции" << endl;

    CMPLX a(2.0f, 3.0f);
    CMPLX b(4.0f, -1.0f);

    cout << "a = "; a.Print(); cout << endl;
    cout << "b = "; b.Print(); cout << endl;

    CMPLX step1 = a.Add(b);
    cout << "a.Add(b) = "; step1.Print(); cout << endl;

    CMPLX step2 = step1.Cmul(2.0f);
    cout << "(a.Add(b)).Cmul(2) = "; step2.Print(); cout << endl;
    cout << "Проверка: ((2+4)*2, (3+(-1))*2) = (12, 4)" << endl;
    cout << endl;

    return 0;
}