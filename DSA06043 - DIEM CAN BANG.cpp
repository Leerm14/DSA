#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n), b(n, 0);
        for(int i = 0; i < n; ++i){
            cin >> a[i];
            if(i) b[i] = b[i - 1] + a[i];
            else b[i] = a[i];
        }
        bool ok = 0;
        for(int i = 0; i < n; ++i){
            if(b[i] == b[n - 1] - b[i - 1]){
                cout << i + 1 << "\n";
                ok = 1;
                break;
            }
        }
        if(!ok) cout << -1 << "\n";
    }
}