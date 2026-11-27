#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, X;
        cin >> n >> X;
        vector<int> a(n);
        for(int &x : a) cin >> x;
        stable_sort(a.begin(), a.end(), [&](int x, int y){
            return abs(x - X) < abs(y - X);
        });
        for(int &x : a) cout << x << ' ';
        cout << "\n";
    }
}