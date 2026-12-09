#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream fin{"data.txt"};
    if(!fin){
        cout << "Not found";
        return 0;
    }
    int s = 0;
    for (int x; fin >> x; ) s+= x;
    if (!fin.eof()){
        cout << "Err";
        return 0;
    }
    cout << "S = " << s;
}