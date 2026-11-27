#include <bits/stdc++.h>
using namespace std;
int t = 1;

string check(map<long long, int> mp){
    for(auto it = mp.begin(); it != mp.end(); ++it){
        for(auto it2 = mp.begin(); it2 != mp.end(); ++it2){
            if(it2->first >= it->first){
                if(it2->first == it->first){
                    if(it2->second > 1){
                        long long x = it2->first * it2->first + it2->first * it2->first;
                        long long sqrt_x = sqrt(x);
                        if(sqrt_x * sqrt_x == x){
                            if(mp.find(sqrt_x) != mp.end()) return "YES";
                        }
                    }
                }
                else{
                    long long x = it2->first * it2->first + it->first * it->first;
                    long long sqrt_x = sqrt(x);
                    if(sqrt_x * sqrt_x == x){
                        if(mp.find(sqrt_x) != mp.end()) return "YES";
                    }
                }
            }
        }
    }
    return "NO";
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        map<long long, int> mp;
        for(int i = 0; i < n; ++i){
            long long x; cin >> x;
            mp[x]++;
        }
        cout << check(mp) << "\n";
    }
}