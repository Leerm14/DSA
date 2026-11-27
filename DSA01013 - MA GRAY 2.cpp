#include <bits/stdc++.h>
using namespace std;

char out(char a, char b){
    if(a == '1'){
        int c = (b - '0') ^ 1;
        b = c + '0';
    }
    return b;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        string ans = "";
        ans += s[0];
        for(int i = 1; i < s.size(); ++i) ans += out(s[i], ans[i - 1]);
        cout << ans << "\n";
    }
}