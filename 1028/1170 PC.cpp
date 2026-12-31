#include <iostream>

using namespace std;

int main()
{
	int n, now = 1;
	cin >> n;

	for (int i = n; i > 0; i--) {
		for (int j = 1; j <= i; j++) {
			if (now <= 9) {
				cout << '0' << now;
			}
			else {
				cout << now;
			}
			now++;
		}
		cout << endl;
	}
}