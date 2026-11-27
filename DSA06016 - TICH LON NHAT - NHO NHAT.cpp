#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        vector<int> a(n), b(m);
        long long max_a = LLONG_MIN, min_b = LLONG_MAX;
        for(auto &x : a){
            cin >> x;
            max_a = max(max_a, (long long)x);
        }
        for(auto &x : b){
            cin >> x;
            min_b = min(min_b, (long long)x);
        }
        cout << max_a * min_b << "\n";
    }
}