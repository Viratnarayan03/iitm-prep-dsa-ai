#include<bits/stdc++.h>
using namespace std;

long long revnum(long long n) {
    bool isNegative = n < 0;
    long long num = llabs(n);
    long long rev = 0;
    while (num > 0) {
            long long digit=num%10;
            rev=rev*10+digit;
            num/=10;
        }
        if(isNegative) {
            return -rev;
        }
        return rev;
    }

int main() {
    long long n;
    cin >> n;
    cout << revnum(n) << endl;
    return 0;
}    
