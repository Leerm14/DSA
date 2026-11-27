#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n);
        for(int &i : a) cin >> i;
        sort(a.begin(), a.end());
        int res = INT_MAX;
        for(int i = 1; i < n; ++i){
            res = min(res, a[i] - a[i - 1]);
        }
        cout << res << "\n";
    }
}