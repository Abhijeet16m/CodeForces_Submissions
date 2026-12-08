#include<bits/stdc++.h>
using namespace std;
 
long long int solution(vector<int> &v, long long n, long long x){
    long long int S = 0, T = 0;
    for(long long int i: v){
        S += i;
        T += i * i;
    }
    long double s = S/n;
    long double t = T/n;
    long double c = x/n;
    long double root = 0.5L * (sqrtl((s*s) - t + c) - s);
    return (long long int)root;
}
 
int main(){
    int t; cin>>t;
    while (t--)
    {
        long long int n, c;
        cin>>n>>c;
        vector<int> v(n);
        for(int i = 0; i < n; i++){
            cin>>v[i];
        }
        cout<<solution(v,n,c)<<endl;
    }
    return 0;
}