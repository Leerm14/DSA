#include <bits/stdc++.h>
using namespace std;
int t = 1;

void solve(long long n, long long m){
    int tmp;
    while(true){
        if(m % n == 0){
            cout << "1/" << m / n << "\n";
            break;
        }
        else{
            tmp = m / n + 1;
            cout << "1/" << tmp << " + ";
            n = n * tmp - m;
            m = m * tmp;
            if(n == 1){
                cout << "1/" << m << "\n";
                break;
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        solve(n, m);
    }
}