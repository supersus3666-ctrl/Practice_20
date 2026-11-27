#include <iostream>
#include <cstdlib>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

bool LineEnded();
int  ReadInt(const char* prompt, int minValue, int maxValue);
void PrintRectangle(int height, int width, char symbol = '*');

int main()
{
    setlocale(LC_ALL, "Russian");
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif
    cout << "--- Задание 1: прямоугольник ---\n";
    int n = ReadInt("Высота N (1..30): ", 1, 30);
    int k = ReadInt("Ширина K (1..70): ", 1, 70);
    cout << endl;
    PrintRectangle(n, k);
    return 0;
}

bool LineEnded()
{
    while (cin.peek() == ' ' || cin.peek() == '\t') cin.get();
    int c = cin.peek();
    return c == '\n' || c == EOF;
}

int ReadInt(const char* prompt, int minValue, int maxValue)
{
    int value;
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
            cout << "Ошибка: введите целое число.\n";
        }
    }
}

void PrintRectangle(int height, int width, char symbol)
{
    for (int row = 0; row < height; row++) {
        for (int col = 0; col < width; col++)
            cout << symbol;
        cout << endl;
    }
}
