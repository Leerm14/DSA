#include <bits/stdc++.h>
using namespace std;
string s;
vector<string> v;
int a[1005] = {};
bool used[1005];
int n, k;

void Try(int i){
    for(int j = 0; j <= n; ++j){
        if(!used[j]){
            used[j] = true;
            a[i] = j; 
            if(i == n){
                for(int z = 0; z <= n; ++z) cout << s[a[z]];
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
        cin >> s;
        n = s.size() - 1;
        Try(0);
        cout << "\n";
    }
}