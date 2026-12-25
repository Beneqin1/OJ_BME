#include <iostream>
#include <cstring>

using namespace std;

void Mid(const char* str, char* s, int start, int len)
{
	int length = strlen(str);
	if (start < 0 || start >= length || len <= 0) {
		s[0] = '\0';
		return;
	}

	if (start + len > length) {
		len = length - start;
	}

	for (int i = 0; i < len; i++) {
		s[i] = str[start + i];
	}

	s[len] = '\0';
}

int main()
{
	char str[10000], s[10000];
	int start, len;

	cin >> str >> start >> len;
	Mid(str, s, start, len);
	cout << s << endl;

	return 0;
}