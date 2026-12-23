#include <iostream>
using namespace std;

int main() {
	size_t m, n;
	cin >> m >> n;


	int** a = new int*[m];
	for(size_t i=0; i<m; ++i) a[i] = new int[n];

	for(size_t i=0; i<m; ++i) { 
		for(size_t j=0; j<n; ++j){
        cin >> a[i][j];
        }
    }

    size_t max_i = 0;
    size_t max_j= 0;

    size_t min_i = 0;
    size_t min_j= 0;

    for(size_t i=0; i<m; ++i) { 
		for(size_t j=0; j<n; ++j){
        if (a[i][j] > a[max_i][max_j]){
            max_i = i;
            max_j = j;
            }
        else if (a[i][j] < a[min_i][min_j]){
            min_i = i;
            min_j = j;
            }
        }
    }

	for(size_t i=0; i<m; ++i) {
		for(size_t j=0; j<n; ++j) cout << a[i][j] << "\t";
		cout << "\n";
    }

    cout << a[min_i][max_j];
	delete [] a;

}