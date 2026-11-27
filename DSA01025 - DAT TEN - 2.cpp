#include <bits/stdc++.h>
using namespace std;
string s;
int a[1005] = {};
bool used[1005];
int n, k;

void Try(int i, int st = 1){
    for(int j = st; j <= n; ++j){
        a[i] = j;
        if(i == k){
            for(int i = 1; i <= k; ++i) cout << char(a[i] + 'A' - 1);
            cout << "\n";
        }
        else Try(i + 1, j + 1);
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        cin >> n >> k;
        Try(1);
    }
}