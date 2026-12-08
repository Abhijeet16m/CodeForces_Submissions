#include<bits/stdc++.h>
using namespace std;
 
int main(){
    string s;
    getline(cin, s);
    int freq[26] = {0};
    for(char i: s){
        if(i >= 'a' && i <= 'z'){
            freq[i-'a']++;
        }
    }
    int count = 0;
    for(int i = 0; i < 26; i++){
        if(freq[i] != 0) count++;
    }
    cout<<count;
    return 0;
}