#include <iostream>
using namespace std;

int main() {
    const size_t n = 6;
    int a[n] {4, 2, 1, 7, 9, 3};
    for (size_t i=0;i< n; i++) cout << a[i] << " ";

    a[0] = ++a[i];
    a[n-1] = --a[i];
    for (size_t i=1;i< n-1; i++){
        a[i] *= 2;
    }

    for (size_t i=0;i< n; i++) cout << a[i] << " ";

}