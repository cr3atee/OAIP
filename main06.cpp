#include <iostream>
using namespace std;

int main() {
    size_t m, n;
    cin >> m >> n;
    if (m == n) cout << "err";
    else{    
        int a[20][20];

        for (size_t i = 0; i < m; ++i) {
            for (size_t j = 0; j < n; ++j) {
                cin >> a[i][j];
            }
        }

        size_t imax=0, jmax=0;
        for(size_t i=0; i<m; ++i)
            for(size_t j=0; j<n; ++j)
                if(a[i][j] > a[imax][jmax]) {	
                    imax = i;					
                    jmax = j;
			}

        size_t jmin = 0;
        for (size_t j = 1; j < n; ++j) {
            if (a[imax][j] < a[imax][jmin]) {
                jmin = j;
            }
        }
        cout << a[imax][jmin] << '\n';
    }
}   