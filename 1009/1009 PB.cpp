#include <iostream>
using namespace std;

int main()
{
	int a[7], b[7]{};
	int j = 0;

	for (int i = 0; i < 7; i++) {
		cin >> a[i];

		if (a[i] != 0) {
			b[j] = a[i];
			j++;
		}
	}

	for (int i = 0; i < 7; i++) {
		cout << b[i] << " ";
	}

	return 0;
}
