#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    //cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n);
        for(auto &i : a) cin >> i;
        vector<int> res;
        for(auto &x : a){
            auto it = lower_bound(res.begin(), res.end(), x);
            if(it == res.end()) res.push_back(x);
            else *it = x;
        }
        cout << res.size() << "\n";
    }
}