#include <iostream>
using namespace std;

int main() {
	size_t m;
	cin >> m;

	int** a = new int*[m];
	for(size_t i=0; i<m; ++i) a[i] = new int[m];

	for(size_t i=0; i<m; ++i) {
		for(size_t j=0; j<m; ++j){
        if (i == j) a[i][j] = 0;
        else a[i][j] = 1;
        }
    }

	for(size_t i=0; i<m; ++i) {
		for(size_t j=0; j<m; ++j) cout << a[i][j] << "\t";
		cout << "\n";
    }
    delete [] a;

}