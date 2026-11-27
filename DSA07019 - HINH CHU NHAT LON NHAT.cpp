#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; 
        cin >> n;
        vector<long long> a(n);
        for(auto &x : a) cin >> x;
        stack<long long> st;
        long long maxArea = 0;
        for(int i = 0; i <= n; ++i){
            long long currentHeight = (i == n) ? 0 : a[i];
            while(!st.empty() and currentHeight < a[st.top()]){
                long long height = a[st.top()];
                st.pop();
                long long width = st.empty() ? i : i - st.top() - 1;
                maxArea = max(maxArea, height * width);
            }
            if(i < n) st.push(i);
        }
        cout << maxArea << "\n";
    }
}