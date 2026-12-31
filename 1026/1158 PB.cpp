#include <iostream>

using namespace std;

int isleft(int n)
{
    for (int i = 1; i <= 3; i++) {
        n = (n + 1) * 2;
    }
    return n;
}

int main()
{
    cout << isleft(1);
    return 0;
}