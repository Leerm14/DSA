#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    // cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n), b(n, 1);
        for(auto &x : a) cin >> x;
        int max_arr = *max_element(a.begin(), a.end());
        long long ans = LLONG_MAX;
        for(int i = 1; i <= max_arr; ++i){
            bool ok = true;
            long long sumB = 0;
            for(int j = 0; j < n; ++j){
                int L = a[j] / (i + 1) + 1;
                int R = a[j] / i;
                if(L > R){
                    ok = false;
                    break;
                }
                sumB += 1ll * L;
            }
            if(ok) ans = min(ans, sumB);
        }
        cout << ans << "\n";
    }
}