#include "class.h"
#include <fstream>
#include <locale>
#include <iomanip>

int main() {
    setlocale(LC_ALL, "Russian");

    float f1, f2;
    int i;
    char c1, c2;

    cout << "Введите f1, i, c1, f2, c2 (через пробел):" << endl;
    cout << "Например: 123.4567 10 a -765.4321 b" << endl;
    cin >> f1 >> i >> c1 >> f2 >> c2;

    cout.fill('*');

    cout << "\nВывод на экран" << endl;

    cout << fixed << setprecision(3) << setw(5) << f1 << endl;
    cout << fixed << setprecision(2) << setw(5) << f1 << endl;
    cout << fixed << setprecision(1) << setw(5) << f1 << endl;

    cout << c1 << endl;

    cout << oct << setw(5) << i << dec << endl;

    cout << c2 << endl;

    cout << fixed << setprecision(3) << setw(5) << f2 << endl;
    cout << fixed << setprecision(2) << setw(5) << f2 << endl;
    cout << fixed << setprecision(1) << setw(5) << f2 << endl;

    ofstream outFile("result.txt");
    if (outFile.is_open()) {
        outFile.fill('*');

        outFile << fixed << setprecision(3) << setw(5) << f1 << endl;
        outFile << fixed << setprecision(2) << f1 << endl;
        outFile << fixed << setprecision(1) << f1 << endl;

        outFile << c1 << endl;

        outFile << oct << setw(5) << i << dec << endl;

        outFile << c2 << endl;

        outFile << fixed << setprecision(3) << setw(5) << f2 << endl;
        outFile << fixed << setprecision(2) << f2 << endl;
        outFile << fixed << setprecision(1) << f2 << endl;

        outFile.close();
        cout << "\nРезультат сохранен в файл result.txt" << endl;
    }
    else {
        cout << "Ошибка открытия файла!" << endl;
    }

    cout << "\nДемонстрация потокового ввода/вывода CMPLX" << endl;
    CMPLX z;
    cout << "Введите комплексное число (два числа через пробел, например 3.5 -2.1): ";
    cin >> z; // перегруженный operator>>

    cout << "Вы ввели: " << z << endl; // перегруженный operator<<

    CMPLX z2(1.0f, 1.0f);
    cout << "Сумма с (1, 1): " << z.Add(z2) << endl;
    cout << "Умножение на 2.0: " << z.Cmul(2.0f) << endl;

    cout << "\nПеревод в любую систему" << endl;
    int num;
    cout << "Введите число: ";
    cin >> num;
    int base;
    cout << "Введите основание системы (2-36): ";
    cin >> base;
    cout << "Результат: " << Base(num, base) << endl;

    return 0;
}