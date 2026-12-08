#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<double> r(5);
    cout<<"Enter 5 readings:";
    for(double &x:r) {
        cin>>x;
    }
    double minVal=*min_element(r.begin(),r.end());
    double maxVal=*max_element(r.begin(),r.end());
    double avg=accumulate(r.begin(),r.end(),0.0)/r.size();

    cout<<"Min: "<<minVal<<endl;
    cout<<"Max: "<<maxVal<<endl;
    cout<<"Average: "<<avg<<endl;

    return 0;
}