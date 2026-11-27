#include <bits/stdc++.h>
using namespace std;
int t = 1;

int get_val(long long n, long long k){
    if(n == 0) return 0;
    if(n == 1) return 1;
    int p = 63 - __builtin_clzll(n);
    long long mid = (1LL << p);
    if(k == mid) return n % 2;
    else if(k < mid) return get_val(n / 2, k);
    return get_val(n / 2, k - mid);
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        long long n, l, r; cin >> n >> l >> r;
        long long ans = 0;
        for(long long i = l; i <= r; ++i) ans += get_val(n, i);
        cout << ans << "\n";
    }
}