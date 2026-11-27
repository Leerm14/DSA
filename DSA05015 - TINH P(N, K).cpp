#include <bits/stdc++.h>
using namespace std;
int t = 1;
long long C[1001], GT[1001][1001];

void init(){
    C[0] = 1;
    for(int i = 1; i <= 1000; ++i){
        C[i] = C[i - 1] * i;
        C[i] %= 1000000007;
    }
}

long long binPow(long long a, long long b){
    if(b == 0) return 1;
    long long res = binPow(a, b >> 1);
    (res *= res) %= 1000000007;
    if(b & 1) (res *= a) %= 1000000007;
    return res;
}

long long solve(int n, int k){
    if(k > n) return 0;
    return (C[n] * binPow(C[n - k], 1000000007 - 2)) % 1000000007;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    init();
    while(t--){
        int n, k;
        cin >> n >> k;
        cout << solve(n, k) << "\n";
    }
}