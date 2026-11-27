#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        long long dp[n + 1]{};
        dp[0] = 1;
        for(int i = 1; i <= n; ++i){
            for(int j = 1; j <= min(i, 3); ++j){
                dp[i] += dp[i - j];
            }
        }   
        cout << dp[n] << "\n";
    }
}