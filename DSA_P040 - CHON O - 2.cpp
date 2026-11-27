#include <bits/stdc++.h>
using namespace std;
int t = 1, n;
vector<vector<long long>> a, dp;
int config[] = {1, 1, 1, 0, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0};

long long Get_Val(int i, int j){
    long long tmp = 0;
    for(int z = 0; z < 4; ++z){
        if(j & (1 << z)) tmp += a[z][i];
    }
    return tmp;
}


int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        cin >> n;
        a.assign(4, vector<long long>(n + 1, 0));
        dp.assign(n + 1, vector<long long>(1 << 4, -1e9));
        long long res = LLONG_MIN;
        for(int i = 0; i < 4; ++i){
            for(int j = 1; j <= n; ++j){
                cin >> a[i][j];
                res = max(res, a[i][j]);
            }
        }
        if(res < 0){
            cout << res << "\n";
            continue;
        }
        for(int i = 1; i <= n; ++i){
            for(int j = 0; j < 16; ++j){
                if(config[j]){
                    long long Val = Get_Val(i, j);
                    if(i == 1) dp[i][j] = Val;
                    else{
                        dp[i][j] = -1e9;
                        for(int k = 0; k < 16; ++k){
                            if(config[k] and !(j & k)){
                                dp[i][j] = max(dp[i][j], dp[i - 1][k] + Val);
                            }
                        }
                    }
                }
            }
        }
        cout << *max_element(dp[n].begin(), dp[n].begin() + 16) << "\n";
    }
}