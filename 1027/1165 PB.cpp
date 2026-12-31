#include <iostream>

using namespace std;

int main()
{
	int n;
	cin >> n;

	int A = 0, B = 0, C = 0, D = 0;
	bool first = false, second = false;

	if (n % 2 == 0) {
		first = true;
	}
	if (n > 4 && n <= 12) {
		second = true;
	}

	if (!first && !second) {
		D = 1;
	}
	else {
		B = 1;
		if (first && second) {
			A = 1;
		}
		else {
			C = 1;
		}
	}

	cout << A << ' ' << B << ' ' << C << ' ' << D << endl;
	return 0;
}