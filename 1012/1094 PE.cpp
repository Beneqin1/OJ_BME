#include <iostream>
#include <string>

using namespace std;

int main()
{
	string s, replaced{};
	char target;

	cin >> s >> target;

	for (int i = 0; i < s.size(); i++) {
		char c = s[i];
		if (c != target) {
			replaced = replaced + c;
		}
	}
	
	cout << replaced << endl;

	return 0;
}
