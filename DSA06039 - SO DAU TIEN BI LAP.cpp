#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n);
        unordered_map<int, int> mp;
        int ok = 0;
        for(auto &i : a){
            cin >> i;
            mp[i]++;
        }
        for(int i = 0; i < n; ++i){
            if(mp[a[i]] > 1){
                cout << a[i] << "\n";
                ok = 1;
                break;
            }
        }
        if(!ok) cout << "NO" << "\n";
    }
}