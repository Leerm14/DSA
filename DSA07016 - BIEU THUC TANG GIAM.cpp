#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        string s; cin >> s;
        stack<int> st;
        for(int i = 1; i <= s.size() + 1; ++i){
            st.push(i);
            if(s[i - 1] == 'I'){
                while(!st.empty()){
                    cout << st.top();
                    st.pop();
                }
            } 
        }
        while(!st.empty()){
            cout << st.top();
            st.pop();
        }
        cout << "\n";
    }
}