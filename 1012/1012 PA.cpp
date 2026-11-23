#include <iostream>
using namespace std;

bool instr(const char *s1, const char *s2)
{
    int len1 = 0, len2 = 0;

    while (s1[len1] != '\0') {
        len1++;
    }
    while (s2[len2] != '\0') {
        len2++;
    }

    if (len2 > len1) {
        return false;
    }

    for (int i = 0; i + len2 <= len1; i++) {
        int j = 0;
        while (j < len2 && s1[i + j] == s2[j]) {
            j++;
        }
        if (j == len2) {
            return true;
        }
    }

    return false;
}

int main()
{
    string s1, s2;
    cin >> s1 >> s2;

    if (instr(s1.c_str(), s2.c_str())) {
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }

    return 0;
}
