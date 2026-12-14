#include<bits/stdc++.h>
using namespace std;

class Solution {
    public:
    int countDiv(int n) {
    int count = 0;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            count++;                 // i is a divisor
            if (i != n / i) {
                count++;
            }  // n/i is its distinct pair
        }
    }
    return count;
}
};

int main() {
    int n;
    cin >> n;
    Solution obj;
    cout <<obj.countDiv(n)<<endl;
    return 0;
}