#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t; cin>>t;
    while (t--)
    {
        map<char, int> mp;
        int count = 0;
        string s; cin>>s;
        for(int i = 0; i < s.size(); i++){
            if(mp.count(s[i]) == 0){
                mp[s[i]] = i;
            }   
            else{
                mp.erase(s[i]);
                count += mp.size();
                mp.clear();
            }
        }
        count += mp.size();
        cout<<count<<endl;
    }
    return 0;
}