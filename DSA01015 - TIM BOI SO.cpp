#include <bits/stdc++.h>
using namespace std;
int n;

string Solve(queue<string> take){
    while(!take.empty()){
        string ans = take.front();
        take.pop();
        if(stoll(ans) % n == 0) return ans;
        else{
            take.push(ans + "0");
            take.push(ans + "9");
        }
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    while(t--){
        cin >> n;
        string ans = "9";
        queue<string> take;
        take.push(ans);
        cout << Solve(take) << "\n";
    }
}