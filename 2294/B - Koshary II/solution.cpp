#include<bits/stdc++.h>
using namespace std;
 
bool solution(int n, int k){
    int low = 3*(k/2) + (k%2);
    int high = 5*(k/2)+ 3*(k%2);
 
    return (n <= high && n >= low);
}
 
int main(){
    int t; cin>>t;
    while(t--){
        int a, b;
        cin>>a>>b;
        cout<<((solution(a, b))?"YES": "NO")<<endl;
    }
    return 0;
}