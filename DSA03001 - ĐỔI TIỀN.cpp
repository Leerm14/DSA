#include <bits/stdc++.h>
using namespace std;
int t = 1, n;
int money[] = {1, 2, 5, 10, 20, 50, 100, 200, 500, 1000};

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        cin >> n;
        int ans = 0;
        for(int i = 9; ~i; --i){
            if(n >= money[i]){
                ans += n / money[i];
                n %= money[i];
            }
        }
        cout << ans << "\n";
    }
}