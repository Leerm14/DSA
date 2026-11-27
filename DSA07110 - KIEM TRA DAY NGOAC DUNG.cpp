#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        if(!s.size()){
            cout << "YES" << "\n";
            continue;
        }else{
            bool ok = 1;
            stack<char> st;
            for(auto &x : s){
                if(x == '(' || x == '[' || x == '{'){
                    st.push(x);
                }else{
                    if(st.empty()){
                        cout << "NO" << "\n";
                        ok = 0;
                        break;
                    }else{
                        if(x == ')' && st.top() == '('){
                            st.pop();
                        }else if(x == ']' && st.top() == '['){
                            st.pop();
                        }else if(x == '}' && st.top() == '{'){
                            st.pop();
                        }else{
                            ok = 0;
                            cout << "NO" << "\n";
                            break;
                        }
                    }
                }
            }
            if(ok && st.empty()){
                cout << "YES" << "\n";
            }
        }
    }
}