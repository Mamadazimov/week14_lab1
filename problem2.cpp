#include <iostream>
#include <fstream>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    ofstream smth("message.txt");
    smth << s << endl;
    smth.close();
    return 0;
}