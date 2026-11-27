#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        vector<int> a(n + 1), dp(k + 1, 0);
        for(int i = 1; i <= n; ++i) cin >> a[i];
        dp[0] = 1;
        for(int i = 1; i <= k; ++i){
            for(int j = 1; j <= n; ++j){
                if(i >= a[j]) dp[i] = (dp[i] % 1000000007 + dp[i - a[j]] % 1000000007) % 1000000007;
            }
        }
        cout << dp[k] << "\n";
    }
}