#include <iostream>
using namespace std;
int main() {
	double a[100][100];
	int n, i, j, k;
	cin >> n;
	for (i = 0;i < n;i++) {
		for (j = 0;j < n;j++) {
			cin >> a[i][j];
		}
	}
	for (i = 0;i < n;i++) {
		k = 0;
		for (j = 0;j < n;j++) {
			if (a[i][j] < 0)k=1;
		}
		if (k == 1) {
			for (j = 0;j < n;j++) {
				a[i][j] = 0;
			}
		}
	}
	for (i = 0;i < n;i++) {
		for (j = 0;j < n;j++) {
			cout << a[i][j];
		}
		cout << endl;
	}
	return 0;
}
