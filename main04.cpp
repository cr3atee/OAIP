#include <iostream>
using namespace std;

int main() {
    const size_t n = 4;
   double a[n][n]{
        3.1, -1.2, 3.5, -2,
        -2.6, 1.9, 5.4, 3,
        -5.2, -7, 1.7, 4.6,
        3.1, -1.2, 3.5, -2
    };
    double imin = a[0][0];
    for (size_t i=0; i<n; i++){
        for (size_t j=i; j<n; j++)
        if (a[i][j] < imin)
            imin = a[i][j];
    }   
    cout << imin;
}