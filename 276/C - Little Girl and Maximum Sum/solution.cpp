#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n, q; cin>>n>>q;
    vector<int> v(n);
    for(int i = 0; i < n; i++) cin>>v[i];
    map<int, int> freq;
    while (q--)
    {
        int a, b;
        cin>>a>>b;
        freq[a]++;
        freq[b+1]--;
    }
    vector<long long int> prefix(n);
    long long int curr = 0;
    for(int i = 1; i <= n; i++){
        curr += freq[i];
        prefix[i-1] = curr;
    }
    sort(v.begin(), v.end(), greater<int>());
    sort(prefix.begin(), prefix.end(), greater<int>());
    long long int ans = 0;
    for(int i = 0; i < n; i++){
        ans += (v[i] * prefix[i]);
    }    
    cout<<ans;
    return 0;
}