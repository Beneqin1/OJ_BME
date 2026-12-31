#include <iostream>
using namespace std;

int main()
{
    char s[10000];
    cin >> s;

    int sum = 0, cur = 0;
    bool inNum = false;

    for (const char* p = s; *p; p++) {
        if (*p >= '0' && *p <= '9') {
            cur = cur * 10 + (*p - '0');
            inNum = true;
        }
        
        else if (inNum) {
            sum += cur;
            cur = 0;
            inNum = false;
        }
    }
    if (inNum) sum += cur;

    cout << sum << endl;
    return 0;
}