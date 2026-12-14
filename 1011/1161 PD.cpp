#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[1001] = {0};

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a[x] = 1;
    }

    int m = 0;
    for (int i = 1; i <= 1000; i++) {
        m += a[i];
    }

    cout << m << endl;

    bool first = true;
    for (int i = 1; i <= 1000; i++) {
        if (a[i] == 1) {
            if (!first) {
                cout << " ";
            }
            cout << i;
            first = false;
        }
    }
    cout << endl;

    return 0;
}
