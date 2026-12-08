#include<bits/stdc++.h>
using namespace std;
 
int solution(int n, string s){
    stack<char> st;
    for(int i = n-1; i >= 0; i--){
        if(st.empty() || st.top() == s[i]){
            st.push(s[i]);
        }
        else{
            while (!st.empty())
            {
                st.pop();
            }
            st.push(s[i]);
        }
    }
    return st.size();
}
 
 
int main(){
    int t; cin>>t;
    while (t--)
    {
        int n;
        string s;
        cin>>n;
        cin>>s;
        cout<<solution(n, s)<<endl;
    }
    
    return 0;
}