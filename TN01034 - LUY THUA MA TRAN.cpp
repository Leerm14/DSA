#include <bits/stdc++.h>
/*           Vĩnh Tùng đẹp trai siêu cấp vũ trụ
Nếu có ai đẹp trai hơn anh, đó chỉ có thể là anh của ngày mai */
using namespace std;
int t = 1, n, m;

class Matrix{
   public:
       long long f[12][12];
           friend Matrix operator * (Matrix &a, Matrix &b){
           Matrix c;
               for(int i = 0; i < n; ++i){
                   for(int j = 0; j < n; ++j){
                   c.f[i][j] = 0;
                   for(int k = 0; k < n; ++k){
                       c.f[i][j] += (a.f[i][k] * b.f[k][j]) % 1000000007;
                       c.f[i][j] %= 1000000007;
                   }
               }
           }
           return c;
        }
};

Matrix binPow(Matrix a, long long b){
    if(b == 1) return a;
    Matrix res = binPow(a, b >> 1);
    res = res * res;
    if(b & 1) res = res * a;
    return res;
}

int main(){
    cin.tie(0) -> sync_with_stdio(0);
    cin >> t;
    while(t--) {
        cin >> n >> m;
        Matrix a;
        for(int i = 0; i < n; ++i) for(int j = 0; j < n; ++j) cin >> a.f[i][j];
        Matrix ans = binPow(a, m);
        long long res = 0;
        for(int i = 0; i < n; ++i) res = (res + ans.f[i][n - 1]) % 1000000007;
        cout << res << "\n";
    }
}