#include <iostream>
using namespace std;

int main() {
    int a;
    double sum = 0;
    cin >> a;
    for (int i = 0; i < a; i++) {
        double x;
        cin >> x;
        sum += x;
    }
    cout << sum;
}