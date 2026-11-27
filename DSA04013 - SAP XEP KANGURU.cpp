#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        sort(v.begin(), v.end());
        int i = n - 1, j = n >> 1, cnt = n;
        --j;
        while(i >= (n >> 1) and ~j){
            if(v[i] >= (v[j] << 1)){
                --i;
                --j;
                --cnt;
            }else --j;
        }
        cout << cnt << "\n";
    }
}