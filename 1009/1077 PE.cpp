#include <iostream>

using namespace std;

int main()
{
	int N, K;
	cin >> N >> K;

	if (N == 0) {
		cout << 0 << endl;
		return 0;
	}

	int a[50], idx{};

	while (N > 0) {
		a[idx] = N % K;
		idx++;
		N /= K;
	}

	for (int i = idx - 1; i >= 0; i--) {
		if (a[i] < 10) {
			cout << a[i];
		}
		else {
			char c = 'A' + a[i] - 10;
			cout << c;
		}
	}
	cout << endl;

	return 0;
}
