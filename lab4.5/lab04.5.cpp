#include <iostream>
#include <iomanip>
#include <ctime>
#include <cmath>
using namespace std;

int main()
{
    double x, y;
    srand((unsigned)time(NULL));

    // -- 1 спосіб: 10 пострілів з клавіатури --
    for (int i = 0; i < 10; i++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        if ((y >= pow(x - 2, 2) - 3 && y <= x && y >= 0) ||
            (y >= pow(x - 2, 2) - 3 && y <= -x))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    cout << endl << fixed;

    // -- 2 спосіб: 10 випадкових пострілів --
    for (int i = 0; i < 10; i++)
    {
        x = 6.0 * rand() / RAND_MAX - 1.0;  // [-1; 5]
        y = 8.0 * rand() / RAND_MAX - 3.0;  // [-3; 5]

        if ((y >= pow(x - 2, 2) - 3 && y <= x && y >= 0) ||
            (y >= pow(x - 2, 2) - 3 && y <= -x))
            cout << setw(8) << setprecision(4) << x << " "
            << setw(8) << setprecision(4) << y << " "
            << "yes" << endl;
        else
            cout << setw(8) << setprecision(4) << x << " "
            << setw(8) << setprecision(4) << y << " "
            << "no" << endl;
    }

    return 0;
}
