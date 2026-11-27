#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n), b(n);
        for(auto &x : a) cin >> x;
        for(auto &x : b) cin >> x;
        sort(a.begin(), a.end());
        sort(b.begin(), b.end(), greater<int>());
        long long res = 0;
        for(int i = 0; i < n; ++i) res += 1ll * a[i] * b[i];
        cout << res << "\n";  
    }
}