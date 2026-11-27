#include <bits/stdc++.h>
/*           Vĩnh Tùng đẹp trai siêu cấp vũ trụ
Nếu có ai đẹp trai hơn anh, đó chỉ có thể là anh của ngày mai */
using namespace std;
int t = 1;

int priority(char c) {
    if (c == '*' or c == '/') return 2;
    if (c == '+' or c == '-') return 1;
    return 0;
}

long long calc(long long a, long long b, char c) {
    if (c == '+') return a + b;
    if (c == '-') return a - b;
    if (c == '*') return a * b;
    return a / b;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        stack<char> ops;
        stack<long long> nums;
        for (int i = 0; i < s.size(); ++i) {
            if (isdigit(s[i])) {
                int tmp = 0;
                while (isdigit(s[i])) {
                    tmp = tmp * 10 + (s[i] - '0');
                    ++i;
                }
                --i;
                nums.push(tmp);
            } 
            else if (s[i] == '(') ops.push(s[i]);
            else if (s[i] == ')') {
                while (ops.size() and ops.top() != '(') {
                    long long b = nums.top(); nums.pop();
                    long long a = nums.top(); nums.pop();
                    char c = ops.top(); ops.pop();
                    nums.push(calc(a, b, c));
                }
                if (ops.size()) ops.pop();
            } else {
                while (ops.size() and priority(ops.top()) >= priority(s[i])) {
                    long long b = nums.top(); nums.pop();
                    long long a = nums.top(); nums.pop();
                    char c = ops.top(); ops.pop();
                    nums.push(calc(a, b, c));
                }
                ops.push(s[i]);
            }
        }
        while (ops.size()) {
            long long b = nums.top(); nums.pop();
            long long a = nums.top(); nums.pop();
            char c = ops.top(); ops.pop();
            nums.push(calc(a, b, c));
        }
        cout << nums.top() << "\n";
    }
}