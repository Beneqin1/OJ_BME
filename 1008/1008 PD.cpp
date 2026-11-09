#include <iostream>
#include <iomanip>
using namespace std;

double get_pi(int n)
{
	if (n == 1) {
		return 1.0;
	}
	return get_pi(n - 1) * (n - 1.0) / (2.0 * n - 1.0);
}

int main()
{
	double pi2{};
	int n = 1;

	while (1) {
		double term = get_pi(n);
		if (term < 1e-8) {
			break;
		}
		pi2 += term;
		n++;
	}
	
	cout << pi2 * 2 << endl;
	return 0;
}
