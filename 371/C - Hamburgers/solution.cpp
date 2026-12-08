#include<bits/stdc++.h>
using namespace std;
 
bool isValid(vector<int> req, long long int mid, vector<int> price, vector<int> avail, long long int r){
    for(int i = 0; i < 3; i++){
        long long int require = req[i]*mid;
        if(avail[i] >= require) continue;
        long long int money = (require - avail[i]) * price[i];
        if(r < money) return false; 
        r -= money;
    }
    return true;
}
 
vector<int> helper(string s){
    map<char, int> mp;
    for(char i: s) mp[i]++;
    return {mp['B'], mp['S'], mp['C']};
}
 
int main(){
    string s; cin>>s;
    vector<int> req = helper(s);
    // for(int i: req) cout<<i<<" ";
    // cout<<endl;
    vector<int> avail(3); cin>>avail[0]>>avail[1]>>avail[2];
    vector<int> price(3); cin>>price[0]>>price[1]>>price[2];
    long long int r; cin>>r;
    long long int left = 0, right = 1e13;
    long long int ans = -1;
    while (left <= right)
    {
        long long int mid = left + (right - left)/2;
        // cout<<mid<<endl;
        if(isValid(req, mid,price, avail, r)){
            ans = mid;
            left = mid + 1;
            // cout<<"Went right"<<endl;  
        }
        else{
            right = mid - 1;
            // cout<<"Went left
";
        }
    }
    cout<<ans;
    return 0;
}