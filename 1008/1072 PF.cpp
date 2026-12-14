#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> memo;

int putApples(int m, int n)
{
	if (m == 0) {
		return 1;
	}
	if (n == 1) {
		return 1;
	}
	if (memo[m][n] != -1) {
		return memo[m][n];
	}
	if (m < n) {
		memo[m][n] = putApples(m, m);
	}
	else {
		memo[m][n] = putApples(m, n - 1) + putApples(m - n, n);
	}

	return memo[m][n];
}

int main()
{
	int m, n;
	while (cin >> m >> n) {
		memo.assign(m + 1, vector<int>(n + 1, -1));
		cout << putApples(m, n) << endl;
	}
	return 0;
}
