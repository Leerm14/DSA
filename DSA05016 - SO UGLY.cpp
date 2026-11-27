#include <bits/stdc++.h>
using namespace std;
int t = 1;
vector<long long> num;

void init(){
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    unordered_set<long long> seen;
    pq.push(1);
    seen.insert(1);
    while(num.size() <= 1e4){
        long long tmp = pq.top();
        pq.pop();
        num.push_back(tmp);
        long long next[] = {tmp * 2, tmp * 3, tmp * 5};
        for(auto val : next){
            if(seen.find(val) == seen.end()){
                pq.push(val);
                seen.insert(val);
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    init();
    while(t--){
        int n; cin >> n;
        cout << num[n - 1] << "\n";
    }
}