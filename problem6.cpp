#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream first("a.txt");
    ofstream second("b.txt");
    string line;
    while (getline(first, line)) {
        second << line << endl;
    }
}