#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, x; cin >> n >> x;
        vector<int> a(n);
        for(auto &i : a) cin >> i;
        if(find(a.begin(), a.end(), x) != a.end()) cout << 1 << "\n";
        else cout << -1 << "\n";
    }
}