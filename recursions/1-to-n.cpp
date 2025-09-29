#include <iostream>
using namespace std;

void printnum(int n) {
    if (n == 0) return;

    printnum(n - 1);   // print 1 to n-1 first
    cout << n << " ";  // then print n
}
int main() {
    int n;
    cin>>n;
    printnum(n); 
    cout << endl;
    return 0;
}