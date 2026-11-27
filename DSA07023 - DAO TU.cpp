#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    cin.ignore();
    while(t--){
        stack<string> st;
        string s;
        getline(cin, s);
        stringstream ss(s);
        while(ss >> s) st.push(s);
        while(!st.empty()){
            cout << st.top() << " ";
            st.pop();
        }
        cout << "\n";
    }
}