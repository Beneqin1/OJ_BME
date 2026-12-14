#include <iostream>

using namespace std;

int main()
{
	int L, M, sum{};
	cin >> L >> M;
	
	int l[10000]{}, m[100][2];
	
	for (int i = 0; i < L + 1; i++) {
		l[i] = 1;
	}

	for (int i = 0; i < 100; i++) {
		cin >> m[i][0] >> m[i][1];
	}

	for (int i = 0; i < M; i++) {
		for (int j = m[i][0]; j <= m[i][1]; j++) {
			l[j] = 0;
		}
	}

	for (int i = 0; i <= L; i++) {
		sum += l[i];
	}

	cout << sum << endl;
	return 0;
}
