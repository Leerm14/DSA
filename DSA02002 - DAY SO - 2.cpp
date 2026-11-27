#include <bits/stdc++.h>
using namespace std;
vector<string> v;
int a[1005] = {};
bool used[1005];
int n, k;

void Try(int i){
    if(i == 0) return;
    else {
        string ans = "";
        ans += "[";
        for(int j = 1; j <= i; ++j){
            if(j != i) ans += (to_string(a[j]) + ' ');
            else ans += to_string(a[j]);
        }
        ans += "]";
        v.push_back(ans);
        for(int j = 1; j < i; ++j){
            a[j] += a[j + 1];
        }
        Try(i - 1);
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        cin >> n;
        for(int i = 1; i <= n; ++i) cin >> a[i];
        Try(n);
        reverse(v.begin(), v.end());
        for(auto &x : v) cout << x << ' ';
        cout << "\n";
        v.clear();
    }
}