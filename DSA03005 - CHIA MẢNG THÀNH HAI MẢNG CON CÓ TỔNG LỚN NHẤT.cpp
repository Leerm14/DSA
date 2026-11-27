#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        int min_num = 0, max_num = 0;
        if(k > n / 2){
            sort(v.begin(), v.end(), greater<int>());
        }
        else{
            sort(v.begin(), v.end());
        }
        for(int i = 0; i < v.size(); ++i){
            if(i < k) min_num += v[i];
            else max_num += v[i];
        }    
        cout << abs(max_num - min_num) << "\n";
    }
}