#include <bits/stdc++.h>
using namespace std;
int t = 1;

long long calc(long long a, long long b, long long c)
{
    long long delta = sqrt(b * b - 4 * a * c);
    return (-b + delta) / (2 * a);
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    //cin >> t;
    while(t--){
        long long x, y, z;
        cin >> x >> y >> z;
        long long sum = 1 + x * (x - 1) / 2;
        sum += ((x << 1) + y) * (y - 1) / 2;
        cout << sum << "\n";
        for (int x = 1; x <= 1e6; ++x)
        {
            long long a = 1, b = (x << 1) - 1, c = x * x - 3 * x + 2 - (z << 1);
            long long tmp = calc(a, b, c);
            long long sum1 = 1 + x * (x - 1) / 2;
            sum1 += ((x << 1) + tmp) * (tmp - 1) / 2;
            if (sum1 == z)
            {
                cout << x << " " << tmp << "\n";
                break;
            }
        }
    }
}