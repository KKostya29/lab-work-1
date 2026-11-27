// Индивидуальная задача #1
// Лесной Константин ИТ 15/1

//      a* sum(j=1...n)(j! + 5/j)
// y = ...............................
//      b * b * proizved(i=1...m)(i! + 6^(i+1) * i)
#include <iostream>
using namespace std;

int main() {
    long double y;
    double a, b;
    int n, m;
    cout << "Input число a: "; cin >> a;
    cout << "Input не нулевое число b: "; cin >> b; if (b == 0) { cout << "Ошибка деления на ноль." << endl; return 1; }
    cout << "Input положительное число n: "; cin >> n;
    cout << "Input положительное число m: "; cin >> m;
    if (n <= 0 || m <= 0) { cout << "Нужно вводить положительные m или n." << endl; return 1; }
    // вычисление верхней суммы
    double up = 0.0;
    double f_j = 1.0;
    for (int j = 1; j <= n; ++j) {
        f_j *= j;
        up += f_j + 5.0 / j;
    }
    // Вычисление нижнего произв
    double down = 1.0;
    double f_i = 1.0;
    double pow6 = 6.0;
    for (int i = 1; i <= m; ++i) {
        f_i *= i;
        pow6 *= 6.0;
        down *= (f_i + pow6 * i);
    }
    // сброс результата в y
    y = (a * up) / (b * b * down);
    cout << "y = " << y << endl;
    return 0;
}