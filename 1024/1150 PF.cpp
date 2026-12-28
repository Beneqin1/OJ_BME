#include <iostream>
using namespace std;

int main()
{
    int a[5][5];

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < 5; i++) {
        int hmax = a[i][0];
        int x = i;
        int y = 0;

        for (int j = 1; j < 5; j++) {
            if (a[i][j] > hmax) {
                hmax = a[i][j];
                x = i;
                y = j;
            }
        }

        int lmin = hmax;

        for (int j = 0; j < 5; j++) {
            if (a[j][y] < lmin) {
                lmin = a[j][y];
            }
        }

        if (lmin == hmax) {
            cout << x + 1 << " " << y + 1 << " " << hmax << endl;
            return 0;
        }
    }

    cout << "not found" << endl;
    return 0;
}
