#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[10][10];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == 1) {
                cout << "* ";
            }
            else {
                int count = 0;
                for (int di = -1; di <= 1; di++) {
                    for (int dj = -1; dj <= 1; dj++) {
                        if (di == 0 && dj == 0) {
                            continue;
                        }
                        int ni = i + di;
                        int nj = j + dj;
                        if (ni >= 0 && ni < n && nj >= 0 && nj < n) {
                            if (a[ni][nj] == 1) {
                                count++;
                            }
                        }
                    }
                }
                cout << count << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
