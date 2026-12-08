#include<bits/stdc++.h>
using namespace std;

int countdigits(int n) {
    long long num = llabs((long long)n);

    if (num == 0) {
        return 1;
    }

    int count = 0;
    while (num > 0) {
        num /= 10;
        count++;
    }
    return count;
}

int main() {
    int n;
    cin >> n;
    cout << countdigits(n) << endl;
    return 0;
}
