#include <bits/stdc++.h>
using namespace std;
int t = 1;
// Dùng merge để làm với độ phức tạp O(n)log(n)

long long MergeAndCount(vector<long long> &arr, long long left, long long mid, long long right){
    vector<long long> Vleft(arr.begin() + left, arr.begin() + mid + 1);
    vector<long long> Vright(arr.begin() + mid + 1, arr.begin() + right + 1);
    long long i = 0, j = 0, inCount = 0, k = left;
    while(i < Vleft.size() and j < Vright.size()){
        if(Vleft[i] <= Vright[j]){
            arr[k++] = Vleft[i++];
        }else{
            arr[k++] = Vright[j++];
            inCount += Vleft.size() - i;
        }
    }
    while(i < Vleft.size()) arr[k++] = Vleft[i++];
    while(j < Vright.size()) arr[k++] = Vright[j++];
    return inCount;
}

long long Count(vector<long long> &arr, long long left, long long right){
    if(left >= right) return 0;
    long long mid = (left + right) >> 1;
    long long inCount = 0;
    inCount += Count(arr, left, mid);
    inCount += Count(arr, mid + 1, right);
    inCount += MergeAndCount(arr, left, mid, right);
    return inCount;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<long long> a(n);
        for(auto &x : a) cin >> x;
        cout << Count(a, 0, n - 1) << "\n";
    }
}