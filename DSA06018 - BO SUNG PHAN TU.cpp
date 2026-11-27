#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        if (n == 0) {
            cout << 0 << "\n";
            continue;
        }
        vector<int> a(n);
        for(int &x : a) cin >> x;
        int min_arr = *min_element(a.begin(), a.end());
        int max_arr = *max_element(a.begin(), a.end());
        int cnt = 0;
        for(int i = min_arr; i <= max_arr; i++){
            if(find(a.begin(), a.end(), i) == a.end()) cnt++;
        }
        cout << cnt << "\n";
    }
}