#include <bits/stdc++.h>
const long long MOD = 1e15 + 7;

/*           Vĩnh Tùng đẹp trai siêu cấp vũ trụ
Nếu có ai đẹp trai hơn anh, đó chỉ có thể là anh của ngày mai */
using namespace std;
int t = 1;

long long Nhan(long long a, long long b) {
    long long res = 0;
    while(b) {
        if(b & 1) res = (res + a) % MOD;
        a = (a + a) % MOD;
        b >>= 1;
    }
    return res;
}

class Matrix{
   public:
       long long f[4][4]{};
           friend Matrix operator * (Matrix &a, Matrix &b){
           Matrix c;
               for(int i = 0; i < 4; ++i){
                   for(int j = 0; j < 4; ++j){
                   c.f[i][j] = 0;
                   for(int k = 0; k < 4; ++k){
                       c.f[i][j] += Nhan(a.f[i][k], b.f[k][j]);
                       c.f[i][j] %= MOD;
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
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        Matrix a;
        for (int i = 0; i < 4; ++i) a.f[0][i] = 1;
        for (int i = 1; i < 4; ++i) a.f[1][i] = 1;
        a.f[2][1] = 1; a.f[3][2] = 1;
        if (!n) cout << 0 << "\n";
        else if (n == 1) cout << 1 << "\n";
        else if (n == 2) cout << 3 << "\n";
        else if (n == 3) cout << 6 << "\n";
        else {
            Matrix ans = binPow(a, n - 3);
            long long res = 0;
            cerr << ans.f[0][0] << ' ' << ans.f[0][1] << ' ' << ans.f[0][2] << ' ' << ans.f[0][3] << "\n";
            res = (ans.f[0][0] * 6 + ans.f[0][1] * 3 + ans.f[0][2] * 2 + ans.f[0][3]) % MOD;
            cout << res << "\n";
        }
    }
}