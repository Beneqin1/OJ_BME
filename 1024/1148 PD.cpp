#include <iostream>

using namespace std;

int main()
{
	int n;
	cin >> n;

	int a[10000]{};
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int max_len{}, cur_len{};

	for (int i = 1; i < n; i++) {
		if (a[i] == a[i - 1]) {
			cur_len++;
		}
		else {
			cur_len = 1;
		}
		if (cur_len > max_len) {
			max_len = cur_len;
		}
	}

	cout << max_len << endl;
	return 0;
}
