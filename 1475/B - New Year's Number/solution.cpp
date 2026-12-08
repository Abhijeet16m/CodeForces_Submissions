#include<bits/stdc++.h>
using namespace std;
 
bool solution(int n){
    while(n >= 0){
        if(n%2020 == 0) return true;
        n -= 2021;
    }
    return false;
}
 
int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        if(solution(n)) cout<<"YES";
        else cout<<"NO";
        cout<<endl;
    }
    return 0;
}