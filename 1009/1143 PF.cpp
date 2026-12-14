#include <iostream>

using namespace std;

int main()
{
	int counts[26]{};
	char c;

	while (cin >> c) {
		if (c == '#') {
			break;
		}
		if (c >= 'A' && c <= 'Z') {
			counts[c - 'A']++;
		}
		else if (c >= 'a' && c <= 'z') {
			counts[c - 'a']++;
		}
	}

	for (int i = 0; i < 26; i++) {
		if (counts[i] > 0) {
			cout << char('A' + i) << "(" << char('a' + i) << "):" << counts[i] << endl;
		}
	}

	return 0;
}
