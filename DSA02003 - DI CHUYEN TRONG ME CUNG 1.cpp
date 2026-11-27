#include <bits/stdc++.h>
using namespace std;
string s = "";
vector<string> v;
int a[1005][1005] = {};
bool used[1005];
int n, k;

void Try(int i, int j){
    if(!a[i][j]) return;
    if(i == n && j == n){
        v.push_back(s);
        return;
    }
    if(i <= n - 1 && a[i + 1][j]){
        s += 'D';
        Try(i + 1, j);
        s.pop_back();
    }
    if(j <= n - 1 && a[i][j + 1]){
        s += 'R';
        Try(i, j + 1);
        s.pop_back();
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        cin >> n;
        for(int i = 1; i <= n; ++i){
            for(int j = 1; j <= n; ++j) cin >> a[i][j];
        }
        Try(1, 1);
        if(v.empty()) cout << "-1";
        else{
            for(auto &s : v) cout << s << ' ';
        }
        cout << "\n";
        v.clear();
    }
}