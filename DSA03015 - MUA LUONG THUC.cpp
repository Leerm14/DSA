#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, s, m;
        cin >> n >> s >> m;
        int date = s * m;
        int restDay = s - s / 7;
        int sum = restDay * n;
        if(sum < date) cout << "-1\n";
        else cout << (date + n - 1) / n << "\n";
    }
}