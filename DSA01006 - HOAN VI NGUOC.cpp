#include <bits/stdc++.h>
using namespace std;
bool used[20];
int a[20], n, k;

void Try(int i){
    for(int j = n; j >= 1; --j){
        if(!used[j]){
            used[j] = true;
            a[i] = j;
            if(i == n) {
                for(int z = 1; z <= n; ++z) cout << a[z];
                cout << ' ';
            }else Try(i + 1);
            used[j] = false;
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        memset(used, false, sizeof(used));
        cin >> n;
        Try(1);
        cout << "\n";
    }
}