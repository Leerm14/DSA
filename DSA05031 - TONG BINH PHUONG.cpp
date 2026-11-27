#include <bits/stdc++.h>
using namespace std;
int t = 1;
vector<int> dp(10001, 1e9);

void init(){
    dp[0] = 0;
    for(int i = 1; i <= 1e4; ++i){
        for(int j = 1; j * j <= i; ++j){
            dp[i] = min(dp[i], dp[i - j * j] + 1);
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    init();
    while(t--){
        int n; cin >> n;
        cout << dp[n] << "\n";
    }
}