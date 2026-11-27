#include <bits/stdc++.h>
/*           Vĩnh Tùng đẹp trai siêu cấp vũ trụ
Nếu có ai đẹp trai hơn anh, đó chỉ có thể là anh của ngày mai */
using namespace std;
int t = 1, n;
vector<int> a;

bool check() {
    for (int i = 1; i < n; ++i) if (abs(a[i] - a[i + 1]) == 1) return false;
    return true;
}

int main() {
    cin.tie(0) -> sync_with_stdio(0);
    cin >> t;
    while (t--) {
        cin >> n;
        a.resize(n + 1);
        for (int i = 1; i <= n; ++i) a[i] = i;
        do {
            if (check()) {
                for (int i = 1; i <= n; ++i) cout << a[i];
                cout << "\n";
            }
        } while (next_permutation(a.begin() + 1, a.end()));
    }
    cerr << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "\n";
}