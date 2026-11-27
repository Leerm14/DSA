#include <bits/stdc++.h>
using namespace std;
int n, k;
int a[105];
int res = 0;

void Try(int i, int cnt){
    for(int j = i + 1; j <= n; ++j){
        if(a[j] > a[i]){
            ++cnt;
            if(cnt == k) ++res;
            else Try(j, cnt);
            --cnt;
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> k;
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
    }
    Try(0, 0);
    cout << res;
}