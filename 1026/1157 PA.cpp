#include <iostream>

using namespace std;

int main()
{
    double n;
    cin >> n;

    cout << int(n * 10) % 10 << '.' << int(n) % 10 << int(n) / 10 % 10 << int(n) / 100 % 10 << endl;
    return 0;
}