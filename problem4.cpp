#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream nm("input.txt");
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        nm << i<<" ";
    }
    nm.close();
    return 0;

}