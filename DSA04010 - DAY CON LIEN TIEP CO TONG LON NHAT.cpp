#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(auto &x : a) cin >> x;
        int res = -1e9, sum = 0;
        for(int i = 0; i < n; ++i){
            if(sum < 0) sum = 0;
            sum += a[i];
            res = max(res, sum);
        }
        cout << res << "\n";
    }
}