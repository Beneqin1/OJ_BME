#include <iostream>
#include <string>

using namespace std;

int main()
{
	int n;
	cin >> n;

	string best = "";
	int best_id{};

	for (int i = 1; i <= n; i++) {
		string s;
		cin >> s;

		if (s.size() > best.size() || (s.size() == best.size() && s > best)) {
			best = s;
			best_id = i;
		}
	}

	cout << best_id << endl;
	cout << best << endl;

	return 0;
}
