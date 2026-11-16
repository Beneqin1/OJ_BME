#include <iostream>

using namespace std;

int main()
{
	int a[10][10];
	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}

	int sum = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i == j) {
				sum += a[i][j];
			}
			else if (i + j == n - 1) {
				sum += a[i][j];
			}
		}
	}

	cout << sum << endl;
	return 0;
}
