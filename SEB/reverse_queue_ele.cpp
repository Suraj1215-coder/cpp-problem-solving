#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x;
    cin>>n;
    queue<int> q;
    stack<int> st;
    for(int i=0; i<n; i++){
        cin>>x;
        q.push(x);
    }
    while(!q.empty()){
        st.push(q.front());
        q.pop();
    }
    while(!st.empty())
    {
        cout<<st.top()<<" ";
        st.pop();
    }
    return 0;
}