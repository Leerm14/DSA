#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1, n;
    cin >> t;
    while(t--){
        cin >> n;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        next_permutation(v.begin(), v.end());
        for(auto &x : v) cout << x << ' ';
        cout << "\n";
    }
}