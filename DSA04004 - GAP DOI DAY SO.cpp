#include <bits/stdc++.h>
using namespace std;
int t = 1;

long long binPow(long long a, long long b){
    if(b == 0) return 1;
    long long res = binPow(a, b >> 1);
    res *= res;
    if(b & 1) res *= a;
    return res;
}

long long findNumK(long long a, long long b){
    long long res = binPow(2, a - 1);
    if(b == res) return a;
    if(b < res) return findNumK(a - 1, b);
    return findNumK(a - 1, b - res);
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        long long n, k;
        cin >> n >> k;
        cout << findNumK(n, k) << "\n";
    }
}