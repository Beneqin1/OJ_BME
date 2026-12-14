#include <iostream>
using namespace std;

int get_an(int n)
{
	if (n == 1) {
		return 1;
	}
	if (n == 2) {
		return 1;
	}
	if (n == 3) {
		return 2;
	}
	return get_an(n - 1) + get_an(n - 2) + get_an(n - 3);
}

int main()
{
	int n;
	cin >> n;
	cout << get_an(n) << endl;
	return 0;
}
