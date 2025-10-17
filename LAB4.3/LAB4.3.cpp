#include <iostream> 
#include <iomanip> 
#include <cmath> 

using namespace std;

int main()
{
    double x, xp, xk, dx, a, b, c, F;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;


    cout << fixed;
    cout << "----------------------------------------------------------------------------" << endl;
    cout << "|" << setw(7) << "a" << "       |"
        << setw(7) << "b" << "       |" 
        << setw(7) << "c" << "       |"
        << setw(7) << "x" << "       |" 
        << setw(7) << "F" << "       |" << endl;
    cout << "----------------------------------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x < 5 && c != 0)
            F = -a * x * x - b;
        else
            if (x > 5 && c == 0)
                F = (x - a) / x;
            else
                F = -x / c;

        cout << "|" << setw(10) << setprecision(3) << a
            << "    |" << setw(10) << setprecision(3) << b
            << "    |" << setw(10) << setprecision(3) << c
            << "    |" << setw(10) << setprecision(3) << x
            << "    |" << setw(10) << setprecision(3) << F
            << "    |" << endl;

        x += dx;
    }
    cout << "----------------------------------------------------------------------------" << endl;
    return 0;
}