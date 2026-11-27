#include <bits/stdc++.h>
using namespace std;
vector<string> v;
string s;
int a[1005] = {};
bool used[1005];
int n, k;

void Try(int i, int st = 0){
    for(int j = st; j < n; ++j){
        a[i] = j;
        if(i == k - 1){
            for(int z = 0; z < k; ++z) cout << v[a[z]] << ' ';
            cout << "\n";
        }else Try(i + 1, j + 1);
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    //cin >> t;
    while(t--){
        cin >> n >> k; 
        set<string> second;
        for(int i = 1; i <= n; ++i){
            cin >> s;
            second.insert(s);
        }
        n = second.size();
        for(auto &x : second) v.push_back(x);
        Try(0);
    }
}