#include <iostream>
#include <string>
using namespace std;
struct WORKER {
	string fio;
	string post;
	int year;
	double salary;
};
int main() {
	WORKER a[100];
	int n, i;
	double s = 0, sr;
	cin >> n;
	for (i = 0;i < n;i++) {
		getline(cin >> ws, a[i].fio);
		getline(cin, a[i].post);
		cin >> a[i].year;
		cin >> a[i].salary;
	}
	for (i = 0;i < n;i++) {
		s += a[i].salary;
	}
	sr = s / n;
	for (i = 0;i < n;i++) {
		if (a[i].salary > sr && 2026 - a[i].year >= 10) {
			cout << a[i].fio << endl;
			cout << a[i].post << endl;
			cout << a[i].year << endl;
			cout << a[i].salary << endl;
		}
	}
	return 0;
}
