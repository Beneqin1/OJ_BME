#include <iostream>

using namespace std;

int main()
{
	int x, n, week, day;
	cin >> x >> n;

	week = (x + n - 1) / 7;
	day = (x + n - 1) % 7;

	week = week * 1250;
	if (day <= 5) {
		day = day * 250;
	}
	else {
		day = 1250;
	}

	if (x <= 5) {
		cout << day + week - 250 * (x - 1);
		return 0;
	}
	else {
		cout << day + week - 1250;
		return 0;
	}
}