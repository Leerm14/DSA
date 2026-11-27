#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long ans = 0;
        priority_queue<long long, vector<long long>, greater<long long>> q;
        for (int i = 0; i < n; ++i) {
            long long x;
            cin >> x;
            q.push(x);
        }
        while (q.size() > 1) {
            long long tmp = q.top();
            q.pop();
            tmp += q.top();
            q.pop();
            ans += tmp;
            q.push(tmp);
        }
        cout << ans << "\n";
    }
}