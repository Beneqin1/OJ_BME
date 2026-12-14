#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    for (char &c : s) {
        if (c >= 'a' && c <= 'z') {
            c = 'a' + (c - 'a' + 1) % 26;
        } else if (c >= 'A' && c <= 'Z') {
            c = 'A' + (c - 'A' + 1) % 26;
        } else if (c >= '0' && c <= '9') {
            c = '0' + (c - '0' + 1) % 10;
        }
    }

    cout << s << endl;
    return 0;
}
