#include <iostream>
#include <iomanip>
#include <cstdlib>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

bool   LineEnded();
double ReadDouble(const char* prompt, double minValue, double maxValue);
double MaxOfTwo(double a, double b);

int main()
{
    setlocale(LC_ALL, "Russian");
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif
    cout << "--- Задание 5: наибольшее из двух чисел ---\n";
    double a = ReadDouble("Первое число: ", -1e300, 1e300);
    double b = ReadDouble("Второе число: ", -1e300, 1e300);
    cout << setprecision(10);
    if (a == b) cout << "Числа равны: " << a << endl;
    else        cout << "Наибольшее число: " << MaxOfTwo(a, b) << endl;
    return 0;
}

bool LineEnded()
{
    while (cin.peek() == ' ' || cin.peek() == '\t') cin.get();
    int c = cin.peek();
    return c == '\n' || c == EOF;
}

double ReadDouble(const char* prompt, double minValue, double maxValue)
{
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value && LineEnded()) {
            cin.ignore(10000, '\n');
            if (value >= minValue && value <= maxValue) return value;
            cout << "Ошибка: введите число от " << minValue << " до " << maxValue << ".\n";
        } else {
            if (cin.eof()) { cout << "\nВвод завершён.\n"; exit(0); }
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Ошибка: введите число (дробная часть записывается через точку).\n";
        }
    }
}

double MaxOfTwo(double a, double b)
{
    return a > b ? a : b;
}
