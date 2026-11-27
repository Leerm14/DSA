#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    // cin >> t;
    while(t--){
        int n; cin >> n;
        vector<vector<int>> v(n + 1, vector<int>(n + 1));
        for(int i = 1; i <= n; ++i){
            for(int j = 1; j <= n; ++j) cin >> v[i][j];
        }
        vector<pair<int, int>> vp;
        for(int i = 1; i <= n; ++i){
            for(int j = 1; j <= n; ++j){
                if(v[i][j]){
                    cout << j << ' ';
                }
            }
            cout << "\n";
        }
        
    }
}