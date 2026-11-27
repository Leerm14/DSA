#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<long long> a(n), b(n);
        for(auto &x : a) cin >> x;
        for(int i = 0; i < n - 1; ++i) cin >> b[i];
        for(int i = 0; i < n - 1; ++i){
            if(a[i] != b[i]){
                cout << i + 1 << "\n";
                break;
            }
        }
    }
}