#include <bits/stdc++.h>
using namespace std;
int t = 1, n, k;
vector<vector<int>> dp(105, vector<int>(50005, 0));

void init(){
    dp[0][0] = 1;
    for(int i = 1; i <= 100; ++i){
        for(int j = 0; j <= 50000; ++j){
            for(int k = 0; k <= 9; ++k){
                if(j >= k) dp[i][j] = (dp[i][j] + dp[i - 1][j - k]) % 1000000007;
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    init();
    while(t--){
        cin >> n >> k;
        int ans = (dp[n][k] - dp[n - 1][k] + 1000000007) % 1000000007;
        cout << ans << "\n";
    }
}