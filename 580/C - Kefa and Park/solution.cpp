#include<bits/stdc++.h>
using namespace std;
 
int helper(vector<vector<int>> &park, vector<int> &cats, int m, int currCat, int currPlace, int parent){
    if(cats[currPlace-1] == 1){
        currCat += cats[currPlace-1];
    }
    else{
        currCat = 0;
    }
    if(currCat > m) return 0;
    if(currPlace != 1 && park[currPlace].size() == 1) return 1;
    int res = 0;
    for(int i: park[currPlace]){
        if(i == parent) continue;
        res += helper(park, cats, m, currCat, i, currPlace);
    }
    return res;
}
 
int main(){
    int m, n;
    cin>>n>>m;
    vector<int> cats(n);
    for(int i = 0; i < n; i++){
        cin>>cats[i];
    }
    vector<vector<int>> park(n+1, vector<int>());
    for(int i = 0; i < n-1; i++){
        int a, b;
        cin>>a>>b;
        park[a].push_back(b);
        park[b].push_back(a);
    }
    cout<<helper(park, cats, m, 0, 1, -1);
    return 0;
}