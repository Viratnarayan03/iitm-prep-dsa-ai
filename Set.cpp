#include<bits/stdc++.h>
using namespace std;

void expSet() {
    set<int> st;
    st.insert(1);//{1}
    st.insert(7);//{1,7}
    st.emplace(6);//{1,6,7}
    st.insert(1);//{1,6,7} no duplicates
    st.insert(4);//{1,4,6,7}
    //functionalite of insert in vector is different from set, in vector it will insert at the end of the vector, but in set it will insert in sorted order
    
    //{1,2,3,4,5}
    auto it = st.find(5);
     
    //{6,7,8}
    auto it2 = st.find(9);//it2 = st.end() because 9 is not present in the set

    //{1,3,5}
    st.erase(3);//{1,5}
}