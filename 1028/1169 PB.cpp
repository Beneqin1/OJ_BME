#include <iostream>

using namespace std;

int main()
{
	int n, count = 1;
	cin >> n;

	while (n != 1) {
		n /= 2;
		count++;
	}

	cout << count << endl;
	return 0;
}