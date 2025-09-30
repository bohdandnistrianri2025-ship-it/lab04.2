#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double x, xp, xk, dx, y;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------------" << endl;
    cout << "|" << setw(7) << "x" << "   |"
        << setw(12) << "y" << "   |" << endl;
    cout << "---------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x < -3.5)
            y = 4.95 * pow(x, 2) + (4 + pow(x, -2));
        else if (x >= -3.5 && x < 1)
            y = 4.95 * pow(x, 2) + tan((3.5 + x) / 5);
        else 
            y = 4.95 * pow(x, 2) + (sin(3 * x) - cos(x));

        cout << "|" << setw(7) << setprecision(2) << x
            << "   |" << setw(12) << setprecision(4) << y
            << "   |" << endl;

        x += dx;
    }

    cout << "---------------------------------" << endl;

    return 0;
}