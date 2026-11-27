#include <bits/stdc++.h>
using namespace std;
int t = 1;

string check(vector<long long> a, unordered_map<long long, int> mp, long long k){
    sort(a.begin(), a.end());
    for(int i = 0; i < a.size(); ++i){
        for(int j = i + 1; j < a.size(); ++j){
            if(mp.find(k - a[i] - a[j]) != mp.end()){
                if(k - a[i] - a[j] != a[i] and k - a[i] - a[j] != a[j]) return "YES";
                if(k - a[i] - a[j] == a[i] and mp[a[i]] > 1) return "YES";
                if(k - a[i] - a[j] == a[j] and mp[a[j]] > 1) return "YES";
            }
        }
    }
    return "NO";
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        long long k; cin >> k;
        vector<long long> a(n);
        unordered_map<long long, int> mp;
        for(auto &i : a){
            cin >> i;
            mp[i]++;
        }
        cout << check(a, mp, k) << "\n";
    }
}