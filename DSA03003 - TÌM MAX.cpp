#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; 
        cin >> n;
        vector<long long> v(n);
        for(auto &x : v) cin >> x;
        sort(v.begin(), v.end());
        long long sum = 0, cnt = 0;
        for(auto &x : v){
            sum = (sum + 1ll * x * cnt++) % 1000000007; 
        }   
        cout << sum << "\n"; 
    }
}