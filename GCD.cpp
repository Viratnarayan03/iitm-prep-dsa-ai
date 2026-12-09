#include<bits/stdc++.h>
using namespace std;

class solution {
public:
    int gcd(int a,int b) {
  a = abs(a);
  b = abs(b);
  
  if (a==0 && b==0) {
    return 0;
  }
  int limit = min(a,b);

  int answer = 1;

  if(limit == 0) {
    return max(a,b);
  }
  for(int i = 1; i <= limit;i++) {
    if(a%i==0 && b%i==0) {
        answer = i;
    }
  }
  return answer;
}
};

int main() {
    int a;
    int b;
    cin>>a;
    cin>>b;
    solution sol;
    cout<<sol.gcd(a,b)<<endl;
    return 0;
}
