#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        long long n, k, res = 0; cin >> n >> k;
        vector<long long> a(n);
        for(long long &i : a) cin >> i;
        sort(a.begin(), a.end());
        for(int i = 0; i < n; ++i){
            res += lower_bound(a.begin() + i + 1, a.end(), a[i] + k) - (a.begin() + i + 1);
        }
        cout << res << "\n";
    }
}