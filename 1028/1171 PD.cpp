#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
	int n, a[10000]{}, count = 0, b[10000]{};
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	b[0] = 1;

	for (int i = 0; i < n - 1; i++) {
		if (a[i + 1] - a[i] == 1) {
			b[i + 1] = b[i] + 1;
		}
	}
	sort(b, b + n);

	cout << b[n - 1] + 1 << endl;
	return 0;
}