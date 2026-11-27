#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int k; cin >> k;
        string s;
        cin >> s;
        priority_queue<long long> pq;
        long long fre[26]{};
        for(auto &x : s){
            fre[x - 'A']++;
        }
        for(int i = 0; i < 26; ++i) if(fre[i]) pq.push(fre[i]);
        while(k--){
            long long tmp = pq.top();
            pq.pop();
            if(tmp > 1) pq.push(tmp - 1);
        }
        long long ans = 0;
        while(!pq.empty()){
            ans += pq.top() * pq.top();
            pq.pop();
        }
        cout << ans << "\n";
    }
}