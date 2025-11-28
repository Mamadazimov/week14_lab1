#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream inputFile("input.txt");
    int x,max=0;
    while (inputFile>>x) {
        if (x > max) {
            max = x;
        }
    }
    cout << max << endl;
    inputFile.close();
    return 0;
}