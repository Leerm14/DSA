#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    // cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n);
        long long ans = 0;
        for(auto &x : a){
            cin >> x;
            if(x > 0) ans += 1ll * 2 * x;
        }
        cout << ans;
    }
}