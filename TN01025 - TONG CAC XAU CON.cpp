#include <bits/stdc++.h>
/*           Vĩnh Tùng đẹp trai siêu cấp vũ trụ
Nếu có ai đẹp trai hơn anh, đó chỉ có thể là anh của ngày mai */
using namespace std;
int t = 1;

int main() {
    cin.tie(0) -> sync_with_stdio(0);
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        long long ans = 0;
        long long sum = 0;
        for (int i = 0; i < s.length(); ++i) {
            sum = (sum * 10 + (i + 1) * (s[i] - '0'));
            ans = (ans + sum);
        }
        cout << ans << "\n";
    }
    // cerr << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "\n";
}