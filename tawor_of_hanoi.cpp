#include<iostream>
using namespace std;

int count = 0;

void TOH(int n, char a, char b, char c) {
    if(n == 0) return;   // Base case

    TOH(n-1, a, c, b);   // Move n-1 disks from 'a' to 'b' using 'c'
    cout << a << " -> " << c << endl; // Move the largest disk
    count++;                 
    TOH(n-1, b, a, c);   // Move n-1 disks from 'b' to 'c' using 'a'
}

int main() {
    int n = 4;
    
    TOH(4, 'A', 'B', 'C');
    cout<<count<<endl;
    return 0;
}
