#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void update(ll x, ll val,ll bit[],ll N) {
    for (; x <= N; x += x & -x)
        bit[x] += val;
}
ll query(ll x,ll bit[]) {
    ll res = 0;
    for (; x > 0; x -= x & -x)
        res += bit[x];
    return res;
}

const int MOD = 1e9 + 7;
const int INF = 1e9;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n,q;
    cin >> n >> q;
    ll bit[n + 1];

    for(int i =0 ; i <= n;i++){
        bit[i] = 0;
    }
    for(ll i = 0;i < n;i++){
        ll ent;
        cin >> ent;
        update(i + 1,ent,bit,n);
    }

    for(int i = 0; i < n;i++){
        cout << query(i + 1, bit) - query(i, bit) <<  ' ';
    }
    cout << '\n';


    for(int i = 0; i < q;i++){
        int tipo,a,b;
        cin >> tipo >> a >> b;
        if(tipo){
            cout << query(b,bit) - query(a,bit) << '\n';
        }else{
            update(a + 1,b,bit,n);
        }
    }
    return 0;
}