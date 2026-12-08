#include<bits/stdc++.h>
using namespace std;

void expStack() {
    stack<int> st;
    st.push(1); //{1}
    st.push(2); //{2,1}
    st.push(3); //{3,2,1}
    st.push(4); //{4,3,2,1}
    st.emplace(5); //{5,4,3,2,1}

    cout<<st.top();//5
    st.pop(); //{4,3,2,1}
    cout<<st.top();//4
    cout<<st.size();//4
    cout<<st.empty();//False

    stack<int> st1,st2;
    st1.swap(st2); //swaps the contents of st1 and st2
}