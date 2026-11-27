#include <bits/stdc++.h>
using namespace std;
string s;
long long n, k;
int t = 1;

char Divide(long long num){
    if(k <= s.size()) return s[k - 1];
    if(k > num / 2){
        k -= num / 2;
        if(k > 1) --k;
        else k = num / 2;
    }
    return Divide(num / 2);
}

int main(){
    cin >> t;
    while(t--){
        cin >> s >> k;
        n = s.size();
        while(n < k) n <<= 1;
        cout << Divide(n) << "\n";
    }
}