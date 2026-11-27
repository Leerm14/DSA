#include <bits/stdc++.h>
using namespace std;

string solve(string s){
    string ans(1, s[0]);
    for(int i = 1; i < s.size(); ++i){
        ans += to_string((s[i] - '0') ^ (s[i - 1] - '0'));
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        cout << solve(s) << "\n";
    }
}