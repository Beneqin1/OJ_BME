#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s); // 读取一整行，包含空格等字符

    for (char &c : s) {
        if (c >= 'a' && c <= 'z') {
            c = 'a' + (c - 'a' + 1) % 26;
        } else if (c >= 'A' && c <= 'Z') {
            c = 'A' + (c - 'A' + 1) % 26;
        } else if (c >= '0' && c <= '9') {
            c = '0' + (c - '0' + 1) % 10;
        }
        // 其他字符不变
    }

    cout << s << endl;
    return 0;
}
