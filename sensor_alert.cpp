#include<bits/stdc++.h>
using namespace std;

int main() {
vector<double> temp={92.1,83.6,76,85.0,87.9};
for(double t : temp) {
    if (t>85.0) {
        cout<<"ALERT "<<t<<" C"<<endl;
    }
}

sort(temp.begin(),temp.end());
double sum = 0;
for(size_t i = 1;i < temp.size()-1;i++) {
    sum += temp[i];
}

cout<<"trimmed average:"<<sum/(temp.size()-2)<<"C"<<endl;
return 0;
}