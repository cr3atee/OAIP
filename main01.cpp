#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ofstream fout{"data.txt"};
    for (int i = 1; i<=15; ++i) fout << i << " ";
        fout.close();
        int b;
        cin >> b;
}