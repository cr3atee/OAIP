#include <iostream>
using namespace std;

int main() {
	size_t n;
	cin >> n;

	double* a = new double[n];

	for (size_t i = 0; i < n; ++i) {
		cin >> a[i];
	}

	double b = a[0];
	size_t max = 0;

	for (size_t i = 0; i < n; ++i) {
		size_t count = 0;
		for (size_t j = 0; j < n; ++j) {
			if (a[j] == a[i]) {
				++count;
			}
		}
		if (count > max) {
			max = count;
			b = a[i];
		}
	}

	cout << b << "\n";

	delete[] a;
}
