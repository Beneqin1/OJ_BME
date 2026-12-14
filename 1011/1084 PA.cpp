#include <iostream>
using namespace std;

int main()
{
    int a[7];
    for (int i = 0; i < 7; i++) {
        cin >> a[i];
    }
    
    bool is_equal = true;
    bool is_up = true;
    bool is_down = true;
    
    for (int i = 1; i < 7; i++) {
        if (a[i] != a[i - 1]) {
            is_equal = false;
        }
        if (a[i] < a[i - 1]) {
            is_up = false;
        }
        if (a[i] > a[i - 1]) {
            is_down = false;
        }
    }
    
    if (is_equal) {
        cout << "EQUAL" << endl;
    }
    else if (is_up) {
        cout << "UP" << endl;
    }
    else if (is_down) {
        cout << "DOWN" << endl;
    }
    else {
        cout << "OTHER" << endl;
    }
    
    return 0;
}
