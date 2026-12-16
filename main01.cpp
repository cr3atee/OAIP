#include <iostream>
using namespace std;

int main()
{
	size_t n;
	cin >> n;
	double* a = new double[n];
	for(size_t i = 0; i < n; ++i) 
		cin >> a[i];

	for(size_t i = 0; i < n; ++i) 
		cout << a[i] << " ";
	cout << "\n";
	double s = a[0];
	size_t m = 0;
	size_t c = 0;
    if (a[0] > 0) c += 1;


	for(size_t i = 1; i < n; ++i){
        if (a[i] > 0) c += 1;
		if (a[i] > a[m]) m = i;
		s += a[i];
	}

	cout << s << '\n';
	cout << m << '\n' << a[m] << '\n';
	cout << c;
	
	delete [] a;
}
