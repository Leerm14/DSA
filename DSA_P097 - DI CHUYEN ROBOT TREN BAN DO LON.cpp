#include <bits/stdc++.h>
using namespace std;
int t = 1;
int dx[] = {-1,-1,-1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1,-1, 1,-1, 0, 1};

struct hash_pair{
    size_t operator()(const pair<int, int> &p) const {
        return hash<long long>()(((long long)p.first << 32) | p.second);
    }
};

int BFS(pair<int, int> st, pair<int, int> tar, unordered_set<pair<int, int>, hash_pair> &s){
    if(!s.count(st) or !s.count(tar)) return -1;
    unordered_map<pair<int, int>, int, hash_pair> mp;
    queue<pair<int, int>> q;
    q.push(st);
    mp[st] = 0;
    while(!q.empty()){
        pair<int, int> u = q.front(); q.pop();
        if(u == tar) return mp[u];
        for(int k = 0; k < 8; ++k){
            pair<int, int> v = {u.first + dx[k], u.second + dy[k]};
            if(s.count(v) and !mp.count(v)){
                mp[v] = mp[u] + 1;
                q.push(v);
            }
        }
    }
    return -1;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int xA, yA, xB, yB;
        cin >> xA >> yA >> xB >> yB;
        int n; cin >> n;
        int x, y1, y2;
        unordered_set<pair<int, int>, hash_pair> s;
        for(int i = 0; i < n; ++i){
            cin >> x >> y1 >> y2;
            for(int j = y1; j <= y2; ++j){
                s.insert({x, j});
            }
        }
        int res = BFS({xA, yA}, {xB, yB}, s);
        cout << res << "\n";
    }
}