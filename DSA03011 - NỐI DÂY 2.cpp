#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        long long ans = 0;
        priority_queue<long long, vector<long long>, greater<long long>> q;
        for(int i = 0; i < n; ++i){
            int x; cin >> x;
            q.push(x);
        }
        long long tmp;
        while(q.size() > 1){
            long long a = q.top();
            q.pop();
            long long b = q.top();
            q.pop();
            tmp = (a + b) % 1000000007;
            ans = (ans + tmp) % 1000000007;
            q.push(tmp);
        }
        cout << ans << "\n";
    }
}