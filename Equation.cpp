#include "Equation.h"
#include <iostream>
#include <cmath>

using namespace std;

Equation::Equation()
{
    a = 0;
    b = 0;
    eps = 0.001;
    maxIterations = 1000;
}

void Equation::setInterval(double& left, double& right)
{
    a = left;
    b = right;
}

void Equation::setEps(double& e)
{
    eps = e;
}

void Equation::setMaxIterations(int m)
{
    maxIterations = m;
}

double Equation::dichotomy()
{
    auto f = [](double x)
    {
        return x * x / 4 + x - 1.2502;
    };

    if (f(a) * f(b) > 0)
    {
        cout << "Немає кореня на проміжку\n";
        return NAN;
    }

    double left = a;
    double right = b;
    double c;
    int iter = 0;

    while ((right - left) > eps && iter < maxIterations)
    {
        c = (left + right) / 2;

        if (f(left) * f(c) <= 0)
            right = c;
        else
            left = c;

        iter++;
    }

    if (iter == maxIterations)
        cout << "Досягнуто максимум ітерацій (дихотомія)\n";

    return (left + right) / 2;
}

double Equation::newton()
{
    auto f = [](double x)
    {
        return x * x / 4 + x - 1.2502;
    };

    auto derivative = [&](double x)
    {
        double h = 0.0001;
        return (f(x + h) - f(x)) / h;
    };

    double x = 1;
    int iter = 0;

    while (fabs(f(x)) > eps && iter < maxIterations)
    {
        double df = derivative(x);

        if (df == 0)
        {
            cout << "Похідна = 0\n";
            return NAN;
        }

        x = x - f(x) / df;
        iter++;
    }

    if (iter == maxIterations)
        cout << "Досягнуто максимум ітерацій (Ньютон)\n";

    return x;
}

void Equation::solve()
{
    double left, right, e;
    int m;

    cout << "Введіть a b: ";
    cin >> left >> right;

    cout << "Введіть eps: ";
    cin >> e;

    cout << "Введіть максимальну кількість ітерацій: ";
    cin >> m;

    setInterval(left, right);
    setEps(e);
    setMaxIterations(m);

    cout << "\nМетод дихотомії: "
         << dichotomy() << endl;

    cout << "Метод Ньютона: "
         << newton() << endl;
}