#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int INF = 1e9;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n;
    cin >> n;
    vector<int> vet(n);
    for(ll i = 0; i < n;i++){
        int ent;
        cin >> ent;
        vet[i] = ent;
    }
    bool prim = true;
    for(ll k = 0; k < n;k++){
        ll i = k;
        while(vet[i] != i + 1){
            i = vet[i] - 1;
        }
        if(prim){
            cout << vet[i];
            prim = false;
        }else{
            cout << ' ' << vet[i];
        }
    }
    cout << '\n';
    return 0;
}