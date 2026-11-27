#include <bits/stdc++.h>
using namespace std;
int t = 1;

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, m;
        queue<int> q;
        cin >> m;
        while(m--){
            cin >> n;
            switch(n){
                case 1:
                    cout << q.size() << "\n";
                    break;
                case 2:
                    if(q.empty()){
                        cout << "YES" << "\n";
                    }else{
                        cout << "NO" << "\n";
                    }
                    break;
                case 3:
                    int x;
                    cin >> x;
                    q.push(x);
                    break;
                case 4:
                    if(!q.empty()){
                        q.pop();
                    }
                    break;
                case 5:
                    if(!q.empty()){
                        cout << q.front() << "\n";
                    }else{
                        cout << -1 << "\n";
                    }
                    break;
                case 6: 
                    if(!q.empty()){
                        cout << q.back() << "\n";
                    }else{
                        cout << -1 << "\n";
                    }
                    break;
            }
        }
    }
}