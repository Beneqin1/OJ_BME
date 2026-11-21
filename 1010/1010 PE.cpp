#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[10][10];
    int top = 0;
    int bottom = n - 1;
    int left = 0;
    int right = n - 1;
    int num = 1;

    while (num <= n * n) {
        for (int j = left; j <= right; j++) {
            a[top][j] = num;
            num++;
        }
        top++;

        for (int i = top; i <= bottom; i++) {
            a[i][right] = num;
            num++;
        }
        right--;

        for (int j = right; j >= left; j--) {
            a[bottom][j] = num;
            num++;
        }
        bottom--;

        for (int i = bottom; i >= top; i--) {
            a[i][left] = num;
            num++;
        }
        left++;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
