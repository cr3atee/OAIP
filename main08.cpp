#include <iostream>
#include <utility>
using namespace std;

int main() {
    const size_t n = 6;
    int a[n] {4, 2, 1, 7, 9, 3};
    for (size_t i=0;i< n; i++) cout << a[i] << " ";

    for (size_t i=0;i< n/2; i++){
        swap(a[i], a[n-i-1]);
    }

    for (size_t i=0;i < n; i++) cout << a[i] << " ";

}