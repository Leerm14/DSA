#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        queue<string> q;
        vector<string> res;
        q.push("6");
        q.push("8");
        while(1){
            string x = q.front();
            q.pop();
            if(x.size() > n) break;
            res.push_back(x);
            q.push(x + "6");
            q.push(x + "8");
        }
        cout << res.size() << "\n";
        for(int i = res.size() - 1; i >= 0; --i) cout << res[i] << " ";
        cout << "\n";
    }
}