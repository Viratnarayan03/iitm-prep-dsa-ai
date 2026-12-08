#include<bits/stdc++.h>
using namespace std;

void expQueue() {
    queue<int> q;
    q.push(1);//{1}
    q.push(2);//{1,2}
    q.emplace(6);//{1,2,6}

    q.back() +=5;

    cout<<q.back();//6+5=11

    cout<<q.front();//1

    q.pop();//{2,11}

    cout<<q.front();//2 
    //size swap empty same as stack
}