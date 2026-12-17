#include <iostream>
using namespace std;
bool f(int* a, int n) {
	int k1 = 0, k2 = 0, i;
	for (i = 0;i < n - 1;i++) {
		if (a[i] < a[i + 1])k1++;
		if (a[i] > a[i + 1])k2++;
	}
	if (k1 == n - 1 || k2 == n - 1)return 1;
	return 0;
}
int main() {
	int a[100], n, i;
	cin >> n;
	for (i = 0;i < n;i++) {
		cin >> a[i];
	}
	cout << f(a, n);
	return 0;
}
