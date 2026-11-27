#include <bits/stdc++.h>
/*           Vĩnh Tùng đẹp trai siêu cấp vũ trụ
Nếu có ai đẹp trai hơn anh, đó chỉ có thể là anh của ngày mai */
using namespace std;
int t = 1;

long long calc(long long a, long long b, string c){
    if(c == "+") return a + b;
    if(c == "-") return a - b;
    if(c == "*") return a * b;
    return a / b;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<string> s(n);
        for(int i = 0; i < n; ++i) cin >> s[i];
        stack<long long> st;
        for(int i = 0; i < s.size(); ++i){
            if(s[i] == "+" or s[i] == "-" or s[i] == "*" or s[i] == "/"){
                long long b = st.top(); st.pop();
                long long a = st.top(); st.pop();
                st.push(calc(a, b, s[i]));
            }else st.push(stoll(s[i]));
        }
        cout << st.top() << "\n";
    }
}