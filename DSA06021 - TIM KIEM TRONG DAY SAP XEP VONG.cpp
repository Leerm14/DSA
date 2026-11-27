#include <bits/stdc++.h>
using namespace std;
int t = 1;

int binary_search(vector<int> a, int x){
    int l = 0, r = a.size() - 1;
    while(l <= r){
        int m = (l + r) >> 1;
        if(a[m] == x) return m + 1;
        if(a[m] < x){
            if(a[r] >= x) l = m + 1;
            else r = m - 1;
        }else{
            if(a[l] <= x) r = m - 1;
            else l = m + 1;
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, x; cin >> n >> x;
        vector<int> a(n);
        for(auto &i : a) cin >> i;
        cout << binary_search(a, x) << "\n";
    }
}