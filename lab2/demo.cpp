#include "class.h"
#include <locale>
#include <ctime>

int main()
{
    setlocale(LC_ALL, "Russian");

    TextSorter ts;

    const char* text = "banana apple cherry mango lemon kiwi grape date egg";
    cout << "Исходный текст:" << endl;
    cout << "  " << text << endl << endl;

    ts.SetText(text);
    ts.Split();

    cout << "Слова в исходном порядке (порядок в тексте):" << endl;
    cout << "  ";
    ts.PrintWords();
    cout << endl;

    cout << "Слова в алфавитном порядке:" << endl;
    cout << "  ";
    ts.PrintSorted();
    cout << endl;

    ts.SetText(text);
    ts.Split();
    clock_t start1 = clock();
    ts.Sort();
    clock_t end1 = clock();
    double t1 = (double)(end1 - start1) / CLOCKS_PER_SEC;
    cout << "Время сортировки пузырьком: " << t1 << " сек" << endl;
    cout << "  ";
    ts.PrintWords();
    cout << endl;

    ts.SetText(text);
    ts.Split();
    clock_t start2 = clock();
    ts.SortSelection();
    clock_t end2 = clock();
    double t2 = (double)(end2 - start2) / CLOCKS_PER_SEC;
    cout << "Время сортировки выбором: " << t2 << " сек" << endl;
    cout << "  ";
    ts.PrintWords();
    cout << endl;

    ts.SetText(text);
    ts.Split();
    int removed = ts.RemoveWord("cherry");
    cout << "Удалено слов: " << removed << endl;
    cout << "Слова после удаления:" << endl;
    cout << "  ";
    ts.PrintWords();
    cout << endl;

    return 0;
}