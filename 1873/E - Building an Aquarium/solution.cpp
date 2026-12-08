#include<bits/stdc++.h>
using namespace std;
 
bool isValid(vector<int> &columns, int w, long long int height){
    long long waterHold = 0;
    for(int i: columns){
        if(height - i > 0) waterHold += (height-i);
    }
    return waterHold <= w;
}
 
long long int maxHeight(vector<int> &columns, int w){
    int size = columns.size();
    long long int left = 1;
    long long int right = INT_MIN;
    for(int i: columns){
        right = max(right, (long long)i);
    }
    right += (w + size - 1)/size;
    long long int ans = -1;
    while (left <= right)
    {
        long long int mid = left + (right - left)/2;
        if(isValid(columns, w, mid)){
            ans = mid;
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    return ans;
}
 
int main(){
    int t; cin>>t;
    while (t--)
    {
        int n, w;
        cin>>n>>w;
        vector<int> columns(n);
        for(int i = 0; i < n; i++) cin>>columns[i];
        cout<<maxHeight(columns, w)<<endl;
    }
    return 0;
}