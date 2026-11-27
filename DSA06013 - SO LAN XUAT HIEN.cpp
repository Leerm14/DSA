#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, x; cin >> n >> x;
        vector<int> a(1000001);
        for(int i = 0; i < n; ++i){
            int x; cin >> x;
            a[x]++;
        }
        cout << (a[x] ? a[x] : -1) << "\n";
    }
}