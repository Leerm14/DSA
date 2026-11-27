#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    //cin >> t;
    while(t--){
        int n; cin >> n;
        int mark[100001]{}, a[n], res = 0;
        for(auto &x : a){
            cin >> x;
            mark[x] = mark[x - 1] + 1;
            res = max(res, mark[x]);
        }
        cout << n - res;
    }
}