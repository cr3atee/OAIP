#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	int n , m;
	cin >> n >> m;

    size_t l = abs(m - n) + 1;
	int* a = new int[l];
    int step = 1;
    if (n > m) step = -1;

	for(size_t i = 0; i < l; ++i) 
		a[i] = n + i * step;

    for(size_t i = 0; i < l; ++i) 
        cout << a[i] << " ";
	
	delete [] a;
}
