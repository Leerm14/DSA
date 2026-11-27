#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n);
        for(int &x : a) cin >> x;
        sort(a.begin(), a.end(), greater<int>());
        vector<int> b = a;
        sort(a.begin(), a.end());
        vector<int> c = a;
        int m = 0, cnt = 0;
        while(m < n){
            cout << b[cnt] << ' ';
            ++m;
            if(m == n) break;
            cout << c[cnt] << ' ';
            ++m;
            ++cnt;
        }
        cout << "\n";
    }
}