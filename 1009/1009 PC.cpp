#include <iostream>

using namespace std;

int main()
{
	int a[7];

	for (int i = 0; i < 7; i++) {
		cin >> a[i];
	}

	for (int i = 1; i < 7; i++) {
		if (i % 2 == 1) {
			if (a[i] < a[i - 1]) {
				int temp = a[i];
				a[i] = a[i - 1];
				a[i - 1] = temp;
			}
		}
		else {
			if (a[i] > a[i - 1]) {
				int temp = a[i];
				a[i] = a[i - 1];
				a[i - 1] = temp;
			}
		}
	}

	for (int i = 0; i < 7; i++) {
		cout << a[i] << " ";
	}
	cout << endl;

	return 0;
}
