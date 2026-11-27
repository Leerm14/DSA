#include <bits/stdc++.h>
using namespace std;
int t = 1;

long long dao(long long n){
    long long res = 0;
    while(n){
        res = res * 10 + n % 10;
        n /= 10;
    }
    return res;
}

long long binPow(long long a, long long b){
    if(b == 0) return 1;
    long long res = binPow(a, b >> 1);
    (res *= res) %= 1000000007;
    if(b & 1) (res *= a) %= 1000000007;
    return res;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        long long n, k;
        cin >> n;
        k = dao(n);
        cout << binPow(n, k) << "\n";
    }
}