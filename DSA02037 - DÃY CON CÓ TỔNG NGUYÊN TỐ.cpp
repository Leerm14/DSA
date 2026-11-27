#include <bits/stdc++.h>
using namespace std;
int t = 1, n;
vector<int> v;
vector<vector<int>> ans;
int a[20];

bool isprime(int n){
    for(int i = 2; i * i <= n; ++i) if(n % i == 0) return false;
    return n > 1;
}

void Try(int i, int sum = 0){
    if(isprime(sum)) ans.push_back(v);
    if(i > n) return;
    for(int j = i; j <= n; ++j){
        v.push_back(a[j]);
        Try(j + 1, sum + a[j]);
        v.pop_back();
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        cin >> n;
        for(int i = 1; i <= n; ++i) cin >> a[i];
        sort(a + 1, a + n + 1, greater<int>());
        Try(1);
        sort(ans.begin(), ans.end());
        for(auto &x : ans){
            for(auto &i : x) cout << i << ' ';
            cout << "\n";
            x.clear();
        }
        ans.clear();
    }
}