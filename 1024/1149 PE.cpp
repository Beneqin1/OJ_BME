#include <iostream>

using namespace std;

bool ison(int x, int y, int a, int b, int c, int d) {
	if (x >= a && x <= a + c && y >= b && y <= b + d) {
		return true;
	}
	else {
		return false;
	}
}

int main()
{
	int n;
	cin >> n;

	int a[10000][4];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < 4; j++) {
			cin >> a[i][j];
		}
	}

	int x{}, y{};
	cin >> x >> y;

	for (int i = n - 1; i >= 0; i--) {
		if (ison(x, y, a[i][0], a[i][1], a[i][2], a[i][3])) {
			cout << i + 1 << endl;
			return 0;
		}
	}

	cout << -1 << endl;
	return 0;
}
