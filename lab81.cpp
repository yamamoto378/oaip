#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double f(double x)
{
    return pow(x, 4) + 3.2 * cos(x) - 2.4;
}

double F(double x)
{
    return pow(x, 5) / 5 + 3.2 * sin(x) - 2.4 * x;
}

double leftRect(double a, double b, int n)
{
    double h = (b - a) / n;
    double sum = 0;
    for (int i = 0; i < n; i++)
        sum += f(a + i * h);
    return h * sum;
}

double rightRect(double a, double b, int n)
{
    double h = (b - a) / n;
    double sum = 0;
    for (int i = 1; i <= n; i++)
        sum += f(a + i * h);
    return h * sum;
}

double trapezoid(double a, double b, int n)
{
    double h = (b - a) / n;
    double sum = (f(a) + f(b)) / 2;
    for (int i = 1; i < n; i++)
        sum += f(a + i * h);
    return h * sum;
}

double simpson(double a, double b, int n)
{
    if (n % 2 != 0)
        n++;
    double h = (b - a) / n;
    double sum = f(a) + f(b);
    for (int i = 1; i < n; i++)
    {
        if (i % 2 == 1)
            sum += 4 * f(a + i * h);
        else
            sum += 2 * f(a + i * h);
    }
    return h / 3 * sum;
}

int main()
{
    double a, b;
    int k;

    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "k = ";
    cin >> k;

    cout << fixed << setprecision(4);
    cout << "Точное значение: " << F(b) - F(a) << endl << endl;

    int n = k;
    for (int i = 0; i < 2; i++)
    {
        cout << "n = " << n << endl;
        cout << "Левые прямоугольники:  " << leftRect(a, b, n) << endl;
        cout << "Правые прямоугольники: " << rightRect(a, b, n) << endl;
        cout << "Трапеции:              " << trapezoid(a, b, n) << endl;
        cout << "Симпсон:               " << simpson(a, b, n) << endl << endl;
        n = 10 * k;
    }

    return 0;
}
