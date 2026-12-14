#include <iostream>

using namespace std;

int main()
{
	int a[3][4], b[3][4];
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 4; j++) {
			cin >> a[i][j];
		}
	}

	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 4; j++) {
			if (j == 3) {
				b[i][0] = a[i][j];
			}
			else {
				b[i][j + 1] = a[i][j];
			}
		}
	}
	
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 4; j++) {
			cout << b[i][j] << ' ';
		}
		cout << endl;
	}
}
