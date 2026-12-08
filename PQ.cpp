#include<bits/stdc++.h>
using namespace std;

void expPQ() {
    priority_queue<int> pq;
    pq.push(1);//{1}
    pq.push(7);//{7,1}
    pq.emplace(6);//{7,6,1}

    cout<<pq.top();//7

    pq.pop();//{6,1}

    cout<<pq.top();//6
    //size swap empty same as stack

    //Minimum Heap
    priority_queue<int, vector<int>, greater<int>> pqmin;
    pqmin.push(5);//{5}
    pqmin.push(3);//{3,5}
    pqmin.emplace(4);//{3,4,5}
    cout<<pqmin.top();//3
}