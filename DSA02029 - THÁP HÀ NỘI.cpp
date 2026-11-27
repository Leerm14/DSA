#include <bits/stdc++.h>
using namespace std;
int t = 1, n;

void TowerOfHanoi(int n, char A, char B, char C){
    if(n == 1){
        cout << A << " -> " << C << "\n";
        return;
    }
    TowerOfHanoi(n - 1, A, C, B);
    cout << A << " -> " << C << "\n";
    TowerOfHanoi(n - 1, B, A, C);
}

int main(){
    //cin >> t;
    while(t--){
        cin >> n;
        TowerOfHanoi(n, 'A', 'B', 'C');
    }
}