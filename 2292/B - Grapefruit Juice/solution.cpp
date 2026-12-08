#include<bits/stdc++.h>
using namespace std;
 
long long int solution(int n, int k, int p, vector<int> &taste){
    sort(taste.begin(), taste.end());
    long long int res = 0;
    int i = 0, j = 0;
    long long int curr = 0;
    while(j < k){
        curr+= taste[j];
        j++;
    }
    while(j <= n){
        if(curr < p){
            res += p;
        }
        else{
            res += curr;
        }
        i = j;
        curr = 0;
        int temp = j+k;
        while(j < n && j < temp){
            curr += taste[j];
            j++;
        }
        if(j != temp){
            return res + curr;
        }
    }
    return res;
}
 
int main(){
    int t; cin>>t;
    while (t--)
    {
        int n, k, p;
        cin>>n>>k>>p;
        vector<int> taste(n);
        for(int i = 0; i < n; i++) cin>>taste[i];
        cout<<solution(n, k, p, taste)<<endl;
    }
    
    return 0;
}