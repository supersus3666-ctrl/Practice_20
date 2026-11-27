#include <iostream>
#include <iomanip>
#include <cstdlib>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

bool   LineEnded();
double ReadDouble(const char* prompt, double minValue, double maxValue);
bool   IsPositive(double number);

int main()
{
    setlocale(LC_ALL, "Russian");
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif
    cout << "--- Задание 6: положительное или отрицательное число ---\n";
    double x = ReadDouble("Число: ", -1e300, 1e300);
    cout << setprecision(10);
    if (x == 0) {
        cout << "Число 0 не является ни положительным, ни отрицательным\n";
    } else if (IsPositive(x)) {
        cout << x << " - положительное число: функция вернула истину (true)\n";
    } else {
        cout << x << " - отрицательное число: функция вернула ложь (false)\n";
    }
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

bool IsPositive(double number)
{
    return number > 0;
}
