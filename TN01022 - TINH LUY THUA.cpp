#include <bits/stdc++.h>
/*           Vĩnh Tùng đẹp trai siêu cấp vũ trụ
Nếu có ai đẹp trai hơn anh, đó chỉ có thể là anh của ngày mai */
using namespace std;
int t = 1;
long long a, b;

long long binPow(long long a, long long b){
    if(b == 0) return 1;
    long long res = binPow(a, b >> 1);
    (res *= res) %= 1000000007;
    if(b & 1) (res *= a) %= 1000000007;
    return res;
}

int main() {
    cin.tie(0) -> sync_with_stdio(0);
    //cin >> t;
    while (cin >> a >> b) {
        if (!a and !b) break;
        cout << binPow(a, b) << "\n";
    }
    cerr << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "\n";
}