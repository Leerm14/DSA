#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        queue<long long> q;
        q.push(1);
        while(1){
            long long x = q.front();
            q.pop();
            if(x % n == 0){
                cout << x << "\n";
                break;
            }
            q.push(x * 10);
            q.push(x * 10 + 1);
        }
    }
}