#include<bits/stdc++.h>
using namespace std;
 
int solution(string &s, int n){
    int i = 0;
    int j = n-1;
    while(i < j){
        if(s[i] == s[j]) break;
        i++;
        j--;
    }
    return j-i+1;
}
 
int main(){
    int t; cin>>t;
    while (t--)
    {
        int n; cin>>n;
        string s;
        cin>>s;
        cout<<solution(s, n)<<endl;
    }
    
    return 0;
}