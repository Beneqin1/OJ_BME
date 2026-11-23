#include <iostream>
using namespace std;

struct Student {
    int id;
    int cpp;
    int math;
    int phy;
    int sum;
};

int main()
{
    int n;
    cin >> n;

    Student stu[305];

    for (int i = 1; i <= n; i++) {
        stu[i].id = i;
        cin >> stu[i].cpp >> stu[i].math >> stu[i].phy;
        stu[i].sum = stu[i].cpp + stu[i].math + stu[i].phy;
    }

    for (int i = 1; i < n; i++) {
        for (int j = 1; j <= n - i; j++) {
            bool need_swap = false;

            if (stu[j].sum < stu[j + 1].sum) {
                need_swap = true;
            }
            else if (stu[j].sum == stu[j + 1].sum &&
                     stu[j].cpp < stu[j + 1].cpp) {
                need_swap = true;
            }
            else if (stu[j].sum == stu[j + 1].sum &&
                     stu[j].cpp == stu[j + 1].cpp &&
                     stu[j].id > stu[j + 1].id) {
                need_swap = true;
            }

            if (need_swap) {
                Student temp = stu[j];
                stu[j] = stu[j + 1];
                stu[j + 1] = temp;
            }
        }
    }

    for (int i = 1; i <= 5 && i <= n; i++) {
        cout << stu[i].id << " " << stu[i].sum << endl;
    }

    return 0;
}
