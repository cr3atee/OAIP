#include <iostream>
using namespace std;

int main() {
    const size_t m = 3, n = 4;
    double a[m][n]{
        3.1, -1.2, 3.5, -2,
        -2.6, 1.9, 5.4, 3,
        -5.2, -7, 1.7, 4.6
    };
    double sum = 0;
    for (size_t i=0; i<m; i++){
        for (size_t j=n-1; j<n; j++)
            sum += a[i][j];
    }   
    cout << sum;
}