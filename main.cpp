#include "Equation.h"
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Equation eq;
    eq.solve();

    return 0;
}