#include <bits/stdc++.h>
using namespace std;
int t = 1;

int num(string a, int k){
    int res = 0;
    for(auto &i : a) res = res * k + (i - '0');
    return res;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int k;
        string a, b;
        cin >> k >> a >> b;
        int tmp = num(a, k) + num(b, k);
        string s;
        while(tmp){
            s.push_back((tmp % k) + '0');
            tmp /= k;
        }
        reverse(s.begin(), s.end());
        cout << s << "\n";
    }
}