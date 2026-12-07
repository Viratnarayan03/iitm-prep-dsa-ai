#include<bits/stdc++.h>
using namespace std;

void doSum(int &num) {
    cout << num << endl;
    num+=5;
    cout << num << endl;
    num+=5;
    cout << num << endl;
}
int main() {
    int num = 5;
    doSum(num);
cout<<num<<endl;
return 0;
}