#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    // cin >> t;
    while(t--){
        int n; cin >> n;
        cin.ignore();
        vector<vector<int>> v(n + 1, vector<int>(n + 1, 0));
        for(int i = 1; i <= n; ++i){
            int u;
            string s;
            getline(cin, s);
            stringstream ss(s);
            while(ss >> s){
                u = stoi(s);
                v[u][i] = 1;
                v[i][u] = 1;
            }
        }
        for(int i = 1; i <= n; ++i){
            for(int j = 1; j <= n; ++j) cout << v[i][j] << ' ';
            cout << "\n";
        }
    }
}