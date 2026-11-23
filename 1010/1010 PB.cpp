#include <iostream>

using namespace std;

int main()
{
    int a[3][4];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a[i][j];
        }
    }

    int student_1, student_2, student_3;
    int subject_1, subject_2, subject_3, subject_4;

    student_1 = (a[0][0] + a[0][1] + a[0][2] + a[0][3]) / 4;
    student_2 = (a[1][0] + a[1][1] + a[1][2] + a[1][3]) / 4;
    student_3 = (a[2][0] + a[2][1] + a[2][2] + a[2][3]) / 4;
    subject_1 = (a[0][0] + a[1][0] + a[2][0]) / 3;
    subject_2 = (a[0][1] + a[1][1] + a[2][1]) / 3;
    subject_3 = (a[0][2] + a[1][2] + a[2][2]) / 3;
    subject_4 = (a[0][3] + a[1][3] + a[2][3]) / 3;

    cout << student_1 << " " << student_2 << " " << student_3 << endl;
    cout << subject_1 << " " << subject_2 << " " << subject_3 << " " << subject_4 << endl;

    return 0;
}