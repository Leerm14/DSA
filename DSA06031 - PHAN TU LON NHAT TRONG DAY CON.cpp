#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        for(int i = 0; i < n - k + 1; i++){
            cout << *max_element(v.begin() + i, v.begin() + i + k) << " ";
        }
        cout << "\n";
    }
}