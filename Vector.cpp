#include<bits/stdc++.h>
using namespace std;

void expVector() {
    vector<int>v; //{}
    v.push_back(1); //{1}
    v.emplace_back(2); //{1,2}

    vector<pair<int,int>>vec; //{}
    vec.push_back({1,2}); //{(1,2)}
    vec.emplace_back(1,2); //{(1,2),(1,2)}

    vector<int>v1(5,100); //{100,100,100,100,100}
    vector<int>v2(4); //{0,0,0,0}

    vector<int>v3(5,20); //{20,20,20,20,20}
    vector<int>v4(v3); //{20,20,20,20,20}

    vector<int>::iterator it=v4.begin();
    it++;
    cout<<*(it)<<" "; //20

    it=it+2;
    cout<<*(it)<<" "; //20

    vector<int>::iterator it1=v4.end();

    cout<<v[0]<<" "<<v.at(0);
    cout<<v.back()<<" ";

    for(vector<int>::iterator it=v4.begin();it!=v4.end();it++) {
        cout<<*(it)<<" ";
    }

    for(auto it=v4.begin();it!=v4.end();it++) {
        cout<<*(it)<<" ";
    }

    for(auto it:v4) {
        cout<<it<<" ";
    }

    //{10,20,12,23}
    v.erase(v.begin()+1); //{10,12,23}

    //{10,20,12,23,35}
    v.erase(v.begin()+2,v.begin()+4); //{10,20,35} (start,end)

    //Insert function
    vector<int>v5(2,100); //{100,100}
    v5.insert(v.begin(),300); //{300,100,100}
    v5.insert(v.begin()+1,2,10); //{300,10,10,100,100}
}
