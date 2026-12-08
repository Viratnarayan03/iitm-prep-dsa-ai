#include<bits/stdc++.h>
using namespace std;

void expList() {
    list<int>ls; //{}
    ls.push_back(1); //{1}
    ls.emplace_back(2); //{1,2}
    ls.push_front(4); //{4,1,2}
    ls.emplace_front(3); //{3,4,1,2}
    //rest of the functions are same as vector
    //begin,end,rbegin,rend,size,clear,empty,front,back,insert,erase
}