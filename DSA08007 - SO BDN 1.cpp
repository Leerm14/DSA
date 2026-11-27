#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        queue<long long> q;
        q.push(1);
        int cnt = 0;
        while(1){
            long long x = q.front();
            q.pop();
            ++cnt;
            if(x * 10 <= n) q.push(x * 10);
            else break;
            if(x * 10 + 1 <= n) q.push(x * 10 + 1);
            else break;
        }
        cout << cnt + q.size() << "\n";
    }
}