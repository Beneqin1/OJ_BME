#include <iostream>

using namespace std;

int main()
{
	int a[7];

	for (int i = 0; i < 7; i++) {
		cin >> a[i];
	}

	for (int i = 0; i < 6; i++) {
		for (int j = i + 1; j < 7; j++) {
			if (a[i] == a[j]) {
				cout << "YES" << endl;
				return 0;
			}
		}
	}

	cout << "NO" << endl;
	return 0;
}
