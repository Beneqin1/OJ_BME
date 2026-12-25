#include <iostream>
#include <cstring>

using namespace std;

void strshift(char* s, int n)
{
	int len = strlen(s);
	
	if (len == 0) {
		return;
	}
	
	n = n % len;
	for (int k = 0; k < n; k++) {
		char first = s[0];
		for (int i = 0; i < len - 1; i++) {
			s[i] = s[i + 1];
		}
		s[len - 1] = first;
	}
}

int main()
{
	char s[10000];
	int n;

	cin >> s >> n;

	strshift(s, n);
	cout << s << endl;

	return 0;
}