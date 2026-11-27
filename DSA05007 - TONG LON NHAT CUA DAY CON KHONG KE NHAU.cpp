#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n + 1), dp(n + 1);
        for(int i = 1; i <= n; ++i) cin >> a[i];
        dp[0] = a[0];
        dp[1] = a[1];
        for(int i = 2; i <= n; ++i){
            dp[i] = max(dp[i - 1], dp[i - 2] + a[i]);
        }
        cout << dp[n] << "\n";
    }
}