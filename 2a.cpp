#include <iostream>
using namespace std;
int main() {
	int a[100];
	int n, i, x, f, ma = -1;
	cin >> n;
	for (i = 0;i < n;i++) {
		cin >> a[i];
	}
	for (i = 0;i < n;i++) {
		x = abs(a[i]);
		f = 1;
		while (x) {
			if (x % 10 == 5)f = 0;
			x /= 10;
		}
		if (f == 1) {
			if (ma == -1)ma = i;
			else if (a[i] > a[ma])ma = i;
		}
	}
	if (ma != -1)cout << ma + 1;
	else cout << "no";
	return 0;
}
