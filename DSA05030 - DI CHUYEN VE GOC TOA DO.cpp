#include <bits/stdc++.h>
using namespace std;
int t = 1;
long long dp[26][26];

void init(){
    for(int i = 1; i <= 25; ++i) dp[0][i] = dp[i][0] = 1;
    for(int i = 1; i <= 25; ++i){
        for(int j = 1; j <= 25; ++j){
            dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    init();
    while(t--){
        int n, m;
        cin >> n >> m;
        cout << dp[n][m] << "\n";
    }
}