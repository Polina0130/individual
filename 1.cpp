#include <iostream>
using namespace std;
int main() {
	int n, m, i, j;
	double a, b, d, y;
	double s = 0.0, q = 1.0, p = 1.0, t = 1.0;
	cin >> n >> m >> a >> b >> d;
	for (j = 1;j <= n;j++) {
		p *= j;
		t *= (b * b);
		q *= (p + t);
	}
	p = 24.0;
	t = 1.0;
	for (i = 1;i <= m;i++) {
		p *= (i + 4);
		t *= 2;
		s += (p - t);
	}
	y = (m * q + d) / (a * a * a * s);
	cout << y;
	return 0;
}
