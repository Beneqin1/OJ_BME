#include <iostream>
#include <cmath>
using namespace std;

void magic(int n)
{
	if (n == 321) {
		return;
	}

	int temp{ abs(n) }, total{}, odd{}, even{};

	if (temp == 0) {
		total = 1;
		even = 1;
	}
	else {
		while (temp > 0) {
			int digit = temp % 10;
			if (digit % 2 == 0) {
				even++;
			}
			else {
				odd++;
			}
			total++;
			temp = temp / 10;
		}
	}

	int next_n = total * 100 + odd * 10 + even;
	cout << next_n << endl;
	magic(next_n);
}

int main()
{
	int n;
	cin >> n;
	magic(n);
	return 0;
}
