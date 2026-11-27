#include <bits/stdc++.h>
using namespace std;
int a[20], n, k;

bool check(){
    int tmp = 0;
    for(int i = 1; i <= n; ++i) if(a[i] == 1) ++tmp;
    if(tmp == k) return true;
    return false;
}

void Try(int i){
    for(int j = 0; j <= 1; ++j){
        a[i] = j;
        if(i == n){
            if(check()){
                for(int z = 1; z <= n; ++z) cout << a[z];
                cout << "\n";
            }
        }else Try(i + 1);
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