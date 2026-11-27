#include <bits/stdc++.h>
using namespace std;
string s;
int a[1005] = {};
int n, k;

void sinh(string &s){
    int i = s.size() - 1;
    while(i > 0 && s[i] == '0'){
        --i;
    }
    int j;
    if(i > 0){
        s[i] = '0';
        j = i + 1;
    }else{
        j = i;
    }
    for(;j < s.size(); ++j) s[j] = '1';
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        cin >> s;
        sinh(s);
        cout << s << "\n";
    }
}