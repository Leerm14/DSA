#include <bits/stdc++.h>
using namespace std;
vector<int> v;
int a[1005] = {};
bool used[1005];
int n, k;

void Try(int i){
    for(int j = 0; j < n; ++j){
        if(!used[j]){
            used[j] = true;
            a[i] = j;
            if(i == n - 1){
                for(int z = 0; z < n; ++z) cout << v[a[z]] << ' ';
                cout << "\n";
            }else Try(i + 1);
            used[j] = false;
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    //cin >> t;
    while(t--){
        cin >> n;
        for(int i = 0; i < n; ++i){
            int num; cin >> num;
            v.push_back(num);
        }
        sort(v.begin(), v.end());
        Try(0);
    }
}