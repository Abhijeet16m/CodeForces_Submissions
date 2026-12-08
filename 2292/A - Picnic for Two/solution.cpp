#include<bits/stdc++.h>
using namespace std;
 
int solution(int l, int a, int b){
    vector<int> slices(l, 0);
    int i = 0;
    while(1){
        if(slices[i] == 1){
            break;
        }
        slices[i] = 1;
        i = i+a;
        i = i%l;
    }
 
    int res = 0;
    int j = 0;
    while(1){
        if(slices[j] == 2){
            break;
        }
        if(slices[j] == 1){
            res++;
        }
        slices[j] = 2;
        j = j+b;
        j = j%l;
    }
    return res;
}
 
int main(){
    int t; cin>>t;
    while (t--) 
    {
        int l, a, b;
        cin>>l>>a>>b;
        cout<<solution(l, a, b)<<endl;
    }
    
    return 0;
}