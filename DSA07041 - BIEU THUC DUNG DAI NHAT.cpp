#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        string s; cin >> s;
        stack<char> st;
        int ans = 0;
        for(auto &i : s){
            if(i == '(') st.push(i);
            else{
                if(!st.empty() and st.top() == ')' or st.empty()) st.push(i);
                else{
                    st.pop();
                    ans += 2;
                }
            }
        }
        cout << ans << "\n";
    }
}