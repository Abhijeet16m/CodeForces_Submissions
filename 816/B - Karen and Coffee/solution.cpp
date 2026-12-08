#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, k, q;
    cin >> n >> k >> q;
 
    const int MAX = 200000;
 
    vector<int> diff(MAX + 2, 0);
 
    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
 
        diff[l]++;
        diff[r + 1]--;
    }
    vector<int> good(MAX + 1, 0);
 
    int coverage = 0;
 
    for (int i = 1; i <= MAX; i++) {
        coverage += diff[i];
        good[i] = good[i - 1];
 
        if (coverage >= k)
            good[i]++;
    }
 
    while (q--) {
        int a, b;
        cin >> a >> b;
 
        cout << good[b] - good[a - 1] << '
';
    }
 
    return 0;
}