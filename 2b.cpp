#include <iostream>
using namespace std;
int main() {
	int a[100];
	int n, i, k = 0, p = 1, m = 0;
	cin >> n;
	for (i = 0;i < n;i++) {
		cin >> a[i];
	}
	for (i = 0;i < n;i++) {
		if (a[i] == 0)k++;
		else if (k == 1) {
			p *= a[i];
			m++;
		}
	}
	if (k >= 2 && m > 0)cout << p;
	else cout << "no";
	return 0;
}
