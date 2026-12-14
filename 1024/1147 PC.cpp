#include <iostream>

using namespace std;

int main()
{
	int a[20000]{};
	int n;

	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	bool seen[5000]{};

	for (int i = 0; i < n; i++) {
		if (!seen[a[i]]) {
			cout << a[i] << ' ';
			seen[a[i]] = 1;
		}
	}

	return 0;
}
