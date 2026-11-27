#include <bits/stdc++.h>
using namespace std;
int t = 1;
char alpha[30];

void create(){
    for(int i = 0; i <= 26; ++i){
        alpha[i + 1] = 'A' + i;
    }
}

long long binPow(long long a, long long b){
    if(b == 0) return 1;
    long long res = binPow(a, b >> 1);
    res *= res;
    if(b & 1) res *= a;
    return res;
}

char findNumK(long long a, long long b){
    long long res = binPow(2, a - 1);
    if(b == res) return alpha[a];
    if(b < res) return findNumK(a - 1, b);
    return findNumK(a - 1, b - res);
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    create();
    while(t--){
        long long n, k;
        cin >> n >> k;
        cout << findNumK(n, k) << "\n";
    }
}