#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    double a, b, c;
    cin >> a >> b >> c;

    double d = b * b - 4 * a * c;

    cout << fixed << setprecision(5);

    if (fabs(d) < 1e-7) {
        double x = -b / (2 * a);
        if (fabs(x) < 1e-7) {
            x = 0;
        }
        cout << "x1=x2=" << x << endl;
    }
    else if (d > 0) {
        double x1 = (-b + sqrt(d)) / (2 * a);
        double x2 = (-b - sqrt(d)) / (2 * a);

        if (x1 < x2) {
            double temp = x1;
            x1 = x2;
            x2 = temp;
        }

        if (fabs(x1) < 1e-7) {
            x1 = 0;
        }
        if (fabs(x2) < 1e-7) {
            x2 = 0;
        }

        cout << "x1=" << x1 << ";";
        cout << "x2=" << x2 << endl;
    }
    else {
        double real = -b / (2 * a);
        double imag = fabs(sqrt(-d) / (2 * a));

        if (fabs(real) < 1e-7) {
            real = 0;
        }

        cout << "x1=" << real << "+" << imag << "i" << ";";
        cout << "x2=" << real << "-" << imag << "i" << endl;
    }

    return 0;
}