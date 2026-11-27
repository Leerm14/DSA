#include <bits/stdc++.h>
using namespace std;

void sinh(string &a){
    int i = a.size() - 1;
    while(a[i] == '1' && i > 0){
        --i;
    }
    a[i] = '1';
    for(int j = i + 1; j < a.size(); ++j) a[j] = '0';
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1; 
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        s = "0" + s;
        sinh(s);
        s.erase(0, 1);
        cout << s << "\n";
    }
}