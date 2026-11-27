#include <bits/stdc++.h>
using namespace std;
int t = 1;
const int MAX = 123456789;

long long binPow(long long a, long long b){
    if(b == 0) return 1;
    long long res = binPow(a, b >> 1);
    (res *= res) %= MAX;
    if(b & 1) (res *= a) %= MAX;
    return res;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        long long n; cin >> n;
        cout << binPow(2, n - 1) << "\n";  
    }
}