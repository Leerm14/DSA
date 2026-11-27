#include <bits/stdc++.h>
using namespace std;
int t = 1;
long long F[93] = {};

void fibo(){
    F[0] = 0;
    F[1] = 1;
    for(int i = 2; i < 93; i++){
        F[i] = F[i - 1] + F[i - 2];
    }
}
string findAB(long long n, long long i){
    if(n == 1) return "A";
    else if(n == 2) return "B";
    if(i <= F[n - 2]) return findAB(n - 2, i);
    else return findAB(n - 1, i - F[n - 2]);
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    fibo();
    while(t--){
        long long n, i;
        cin >> n >> i;
        cout << findAB(n, i) << "\n";
    }
}