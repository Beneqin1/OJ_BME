#include <iostream>

using namespace std;

int main()
{
	int a[7][2], sum[7];

	for (int i = 0; i < 7; i++) {
		cin >> a[i][0] >> a[i][1];
		sum[i] = a[i][0] + a[i][1];
	}

	int max{ sum[0] };

	for (int i = 1; i < 7; i++) {
		if (sum[i] > max) {
			max = sum[i];
		}
	}

	if (max <= 8) {
		cout << 0 << endl;
		return 0;
	}

	for (int i = 0; i < 7; i++) {
		if (max == sum[i]) {
			cout << i + 1 << endl;
			return 0;
		}
	}
}
