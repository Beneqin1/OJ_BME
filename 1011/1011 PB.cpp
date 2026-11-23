#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
	int a[5], b[3], c[8];

	for (int i = 0; i < 5; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < 3; i++) {
		cin >> b[i];
	}

	for (int i = 0; i < 5; i++) {
		c[i] = a[i];
	}
	for (int i = 5; i < 8; i++) {
		c[i] = b[i - 5];
	}

	sort(c, c + 8);

	for (int i = 0; i < 8; i++) {
		cout << c[i] << ' ';
	}
	cout << endl;
	return 0;

}
