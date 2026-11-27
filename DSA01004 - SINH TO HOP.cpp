#include <bits/stdc++.h>
using namespace std;
int a[20], n, k;

void Try(int i, int st = 1){
    for(int j = st; j <= n; ++j){
        a[i] = j;
        if(i == k) {
            for(int z = 1; z <= k; ++z) cout << a[z];
            cout << ' ';
        }else Try(i + 1, j + 1);
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        cin >> n >> k;
        Try(1);
        cout << "\n";
    }
}