#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream fin{"data.txt"};
    if(!fin){
        cout << "Not found";
        return 0;
    }
    size_t n;
    fin >> n;
    int* a = new int[n];
    for (size_t i=0; i<n; ++i){


        if (fin.eof()){
            cout << "Not enough";
            return 0;
        }


        if(!fin >> a[i]){
            cout << "Err";
            return 0;
        }
    }


    for (size_t i=0; i<n; ++i){
        cout << a[i] << " ";
    }
}