#include <iostream>
using namespace std;

int main() {
    size_t n;
    cin >> n;
    int a[20][20];
    for (size_t i=0; i<n; i++){
        for (size_t j=0; j<n; j++)
            if (i == 0 or i == n-1 or j == 0 or j==n-1) a[i][j] = 1;
            else a[i][j] = 0; 
    }   
    for (size_t i = 0; i < n; i++) {
        for (size_t j = 0; j < n; j++) {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }
}   