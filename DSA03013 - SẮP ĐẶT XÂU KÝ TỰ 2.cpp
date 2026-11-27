#include <bits/stdc++.h>
using namespace std;
int t = 1;

int check(string s, int n){
    int cnt[26]{};
    for(auto &x : s) cnt[x - 'A']++;
    int dis = s.size() / n + (s.size() % n != 0);
    for(int i = 0; i < 26; ++i) if(cnt[i] > dis) return -1;
    return 1;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; string s;
        cin >> n >> s;
        cout << check(s, n) << "\n";
    }
}