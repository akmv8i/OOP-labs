#include "class.h"
#include <locale>

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "1. Перегрузка функции Add" << endl;
    CMPLX z1(2.0f, 3.0f);
    cout << "z1 = "; z1.Print(); cout << endl;

    CMPLX res1 = z1.Add(5.0f);
    cout << "z1.Add(5.0f) = "; res1.Print(); cout << endl;

    CMPLX res2 = z1.Add(1.0f, -2.0f);
    cout << "z1.Add(1.0f, -2.0f) = "; res2.Print(); cout << endl;

    cout << "\n2. Перегрузка операторов +, -, *, /" << endl;
    CMPLX a(4.0f, 3.0f);
    CMPLX b(1.0f, 2.0f);
    cout << "a = "; a.Print(); cout << endl;
    cout << "b = "; b.Print(); cout << endl;

    cout << "a + b = "; (a + b).Print(); cout << endl;
    cout << "a - b = "; (a - b).Print(); cout << endl;
    cout << "a * b = "; (a * b).Print(); cout << endl;
    cout << "a * 2.0 = "; (a * 2.0f).Print(); cout << endl;
    cout << "a / b = "; (a / b).Print(); cout << endl;

    cout << "\n3. Перегрузка ++ и --" << endl;
    CMPLX c = a;
    cout << "c = "; c.Print(); cout << endl;

    cout << "++c = "; (++c).Print(); cout << endl;
    cout << "c++ = "; (c++).Print(); cout << endl;
    cout << "c после c++ = "; c.Print(); cout << endl;

    cout << "--c = "; (--c).Print(); cout << endl;
    cout << "c-- = "; (c--).Print(); cout << endl;
    cout << "c после c-- = "; c.Print(); cout << endl;

    cout << "\n4. Перегрузка операторов сравнения" << endl;
    cout << "a == b: " << (a == b) << endl;
    cout << "a != b (через ==): " << !(a == b) << endl;
    cout << "a > b:  " << (a > b) << endl;
    cout << "a < b:  " << (a < b) << endl;
    cout << "a >= b: " << (a >= b) << endl;
    cout << "a <= b: " << (a <= b) << endl;

    cout << "\n5. Перегрузка ( ) и [ ]" << endl;
    cout << "Модуль a (a()): " << a() << endl;
    cout << "a[0] = " << a[0] << endl;
    cout << "a[1] = " << a[1] << endl;

    cout << "\n6. Перегрузка new и delete" << endl;
    CMPLX* p = new CMPLX(5.0f, 6.0f);
    cout << "Создан объект через new: "; p->Print(); cout << endl;
    delete p;

    cout << "\nПрограмма завершена." << endl;
    return 0;
}