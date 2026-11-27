#include <bits/stdc++.h>
using namespace std;
int t = 1;

long long binPow(long long a, long long b){
    if(b == 0) return 1;
    long long res = binPow(a, b >> 1);
    (res *= res) %= 1000000007;
    if(b & 1) (res *= a) %= 1000000007;
    return res;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    //cin >> t;
    long long a, b;
    while(cin >> a >> b){
        if(a == 0 && b == 0) break;
        cout << binPow(a, b) << "\n";
    }
}