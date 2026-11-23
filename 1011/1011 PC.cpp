#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
	int num[26]{};
	char ch;

	while (cin >> ch) {
		if (ch == '#') {
			break;
		}
		num[ch - 'A']++;
	}

	for (int i = 25; i >= 0; i--) {
		while (num[i] > 0) {
			cout << char('A' + i);
			num[i]--;
		}
	}

	return 0;
}
