#include<bits/stdc++.h>
using namespace std;
 
string solution(long long int n, long long int x, vector<long long int> &v){
    string res = "-";
    for(long long int i = 1; i < n; i++){
        string temp = "";
        long long int min = LLONG_MAX;
        if(v[i] >= v[i-1]){
            if(v[i] < min){
                min = v[i];
                temp = "-";
            }
        }
        if(v[i]+x >= v[i-1]){
            if(v[i]+x < min){
                min = v[i]+x;
                temp = "+";
            }
        }
        if(v[i]*x >= v[i-1]){
            if(v[i]*x < min){
                min = v[i]*x;
                temp = "*";
            }
        }
        if(min == LLONG_MAX) return "-1";
        v[i] = min;
        res += temp;
    }
 
    return res;
}
 
int main(){
    int t; cin>>t;
    while (t--)
    {
        long long int n, x;
        cin>>n>>x;
        vector<long long int> v(n);
        for(long long int i = 0; i < n; i++) cin>>v[i];
        cout<<solution(n, x, v)<<endl;
    }
    
    return 0;
}