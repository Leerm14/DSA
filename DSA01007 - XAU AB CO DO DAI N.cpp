#include <bits/stdc++.h>
using namespace std;
int a[20], n, k;

void Try(int i){
    for(int j = 0; j < 2; ++j){
        a[i] = j;
        if(i == n) {
            for(int z = 1; z <= n; ++z) cout << char(a[z] + 'A');
            cout << ' ';
        }else Try(i + 1);
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        cin >> n;
        Try(1);
        cout << "\n";
    }
}