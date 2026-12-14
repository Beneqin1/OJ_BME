#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int a[10];

	int pos_min{0}, pos_max{-1}, pos_count{0}, pos_sum{0};
	int neg_min{1}, neg_max{0}, neg_count{0}, neg_sum{0};

	for (int n = 0; n <= 9; n++) {
		cin >> a[n];
		
		if (a[n] >= 0) {
			pos_count++;
			pos_sum += a[n];
			
			if (a[n] > pos_max) {
				pos_max = a[n];
			}
			
			if (pos_count == 1) {
				pos_min = a[n];
			}
			else if (pos_min - a[n] > 0) {
				pos_min = a[n];
			}

		}

		else {
			neg_count++;
			neg_sum += a[n];

			if (a[n] < neg_min) {
				neg_min = a[n];
			}

			if (neg_count == 1) {
				neg_max = a[n];
			}
			else if (neg_max - a[n] < 0) {
				neg_max = a[n];
			}
		}

		if (n == 9) {
			cout << pos_max << " " << pos_min << " " << double(pos_sum) / pos_count << endl;
			cout << neg_max << " " << neg_min << " " << double(neg_sum) / neg_count << endl;
			
			return 0;
		}
	}
}
