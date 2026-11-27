#include <bits/stdc++.h>
using namespace std;
int n, k;
int a[1005];

void sinh(){
    int i = k;
    while(i > 0 && a[i] == n + i - k){
        --i;
    }
    if(i == 0){
        a[i] = 0;
    }else ++a[i];
    for(int j = i + 1; j <= k; ++j) a[j] = a[j - 1] + 1;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1; 
    cin >> t;
    while(t--){
        cin >> n >> k;
        for(int i = 1; i <= k; ++i) cin >> a[i];
        sinh();
        for(int i = 1; i <= k; ++i) cout << a[i] << ' ';
        cout << "\n";
    }
}