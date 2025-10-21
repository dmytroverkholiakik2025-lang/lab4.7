
#include <iostream>
#include <iomanip>
#include <cmath> 

using namespace std;

int main()
{
    double xp, xk, x, dx, eps;
    double a = 0, R = 0, S = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-------------------------------------------------" << endl;
    // Змін.загол. стовпця з "cos(x)" на "exp(-x)"
    cout << "|" << setw(5) << "x" << " |"
        << setw(10) << "exp(-x)" << " |"
        << setw(10) << "S" << " |"
        << setw(5) << "n" << " |"
        << endl;
    cout << "-------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        // --- Початкові знач.
        n = 0;  
        a = 1;  
        S = a;  

        do {
            n++; // Збільш. ліч. для наступного члена (1, 2, 3...)

            // ОСНОВНА ЗМІНА: Рекур. форма
            R = -x / n;

            a *= R; // Обчисл. наступний член ряду
            S += a; // Додат. його до суми
        } while (abs(a) >= eps);

        cout << "|" << setw(7) << setprecision(2) << x << " |"
            // Змін. виклик cos(x) на exp(-x) для порівняння
            << setw(10) << setprecision(5) << exp(-x) << " |"
            << setw(10) << setprecision(5) << S << " |"
            << setw(5) << n << " |"
            << endl;

        x += dx;
    }
    cout << "-------------------------------------------------" << endl;
    return 0;
}