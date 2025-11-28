#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream first("a.txt");
    int count1=0,count2=0,x;
    while (first >> x) {
        count1++;
    }
    first.close();
    ifstream second("b.txt");
    while (second >> x) {
        count2++;
    }
    second.close();
    cout<<count1+count2<<endl;
    return 0;
}