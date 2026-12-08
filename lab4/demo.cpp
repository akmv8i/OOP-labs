#include "class.h"
#include <locale>

int main()
{
    setlocale(LC_ALL, "Russian");

    cout << "ДЕМОНСТРАЦИЯ ПОЛИМОРФИЗМА" << endl;

    CMPLX baseObj(3.0f, 4.0f);
    CMPLX_EXT extObj(1.5f, -2.5f);

    //указатели на базовый класс полиморфизм
    CMPLX* ptr1 = &baseObj;
    CMPLX* ptr2 = &extObj;

    cout << "\n1. Вызов Print() через указатели:" << endl;
    cout << "Базовый объект: "; ptr1->Print(); cout << endl;
    cout << "Наследник:      "; ptr2->Print(); cout << endl;

    cout << "\n2. Вызов Add() через указатели:" << endl;
    CMPLX result1 = ptr1->Add(CMPLX(1.0f, 1.0f));
    cout << "Результат базового: "; result1.Print(); cout << endl;

    CMPLX result2 = ptr2->Add(CMPLX(1.0f, 1.0f));
    cout << "Результат наследника: "; result2.Print(); cout << endl;

    cout << "\n3. Вызов Cmul() через указатели:" << endl;
    CMPLX res_mul1 = ptr1->Cmul(2.0f);
    cout << "Результат базового: "; res_mul1.Print(); cout << endl;

    CMPLX res_mul2 = ptr2->Cmul(2.0f);
    cout << "Результат наследника: "; res_mul2.Print(); cout << endl;

    cout << "\nДЕМОНСТРАЦИЯ АБСТРАКТНОГО КЛАССА" << endl;

    ComplexBase* ptrA = new NormalComplex(3.0f, 4.0f);
    ComplexBase* ptrB = new PolarComplex(5.0f, 0.927f);

    cout << "Обычное число:  "; ptrA->Print();
    cout << "Полярное число: "; ptrB->Print();

    delete ptrA;
    delete ptrB;

    cout << "\nДЕМОНСТРАЦИЯ dynamic_cast" << endl;

    CMPLX_EXT* test1 = dynamic_cast<CMPLX_EXT*>(ptr1);
    if (test1 == nullptr) {
        cout << "ptr1 — не наследник" << endl;
    }

    CMPLX_EXT* test2 = dynamic_cast<CMPLX_EXT*>(ptr2);
    if (test2 != nullptr) {
        cout << "ptr2 — наследник" << endl;
    }
    cout << "\nПрограмма завершена. Вызов деструкторов:" << endl;
    return 0;
}