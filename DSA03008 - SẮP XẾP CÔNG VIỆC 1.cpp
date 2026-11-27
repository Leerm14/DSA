#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<pair<int, int>> v(n);
        for(auto &x : v) cin >> x.first;
        for(auto &x : v) cin >> x.second;
        sort(v.begin(), v.end(), [](pair<int, int> a, pair<int, int> b){
            return a.second != b.second ? a.second < b.second : a.first < b.first;
        });
        int cur = 0, cnt = 0;
        for(int i = 0; i < n; ++i){
            if(cur <= v[i].first){
                ++cnt;
                cur = v[i].second;
            }
        }
        cout << cnt << "\n";
    }
}