#include<bits/stdc++.h>
using namespace std;

int main() {
    int age;
    cin >> age;
    if(age<18) {
        cout << "not eligible";
    }
    else if(age<=54) {
        cout << "eligible";

    }
    else if(age<=57) {
        cout << "eligible,retirement soon";
    }
    else {
        cout << "retirement time";
    }
    return 0;
}
