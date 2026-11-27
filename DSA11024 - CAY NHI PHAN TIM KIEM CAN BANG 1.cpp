#include <bits/stdc++.h>
/*           Vĩnh Tùng đẹp trai siêu cấp vũ trụ
Nếu có ai đẹp trai hơn anh, đó chỉ có thể là anh của ngày mai */
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> tree(n);
        for (auto &x : tree) cin >> x;
        sort(tree.begin(), tree.end());
        cout << tree[(n - 1) >> 1] << "\n";
    }
}