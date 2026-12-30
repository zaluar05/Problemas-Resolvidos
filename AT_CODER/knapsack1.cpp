#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int INF = 1e9;
using ll = long long;

ll sacola(vector<vector<ll>> &dp,vector<ll> &pesos,vector<ll> &valores,ll n, ll cap){
    if(n == 0 || cap <= 0)return 0;
    if(dp[n][cap] != 0)return dp[n][cap];
    if(pesos[n] > cap)return dp[n][cap] = sacola(dp,pesos,valores,n-1,cap);
    dp[n][cap] = max(sacola(dp,pesos,valores,n-1,cap),sacola(dp,pesos,valores,n-1,cap - pesos[n]) + valores[n]);
    return dp[n][cap];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll n,cap;
    cin >> n >> cap;
    vector<ll> valores (n+1);
    vector<ll> pesos (n+1);
    for(ll i = 1; i <= n;i++){
        cin >> pesos[i] >> valores[i];
    }
    
    // cout << "Pesos ";
    // for(ll i = 1; i <= n;i++){
    //     cout << pesos[i] << ' ';
    // }
    // cout << '\n';
    // cout << "valores ";
    // for(ll i = 1; i <= n;i++){
    //     cout << valores[i] << ' ';
    // }
    // cout << '\n';

    vector<vector<ll>> dp(n+1,vector<ll>(cap + 1,0));
    for(ll i = 1; i <= n;i++){
        for(ll j = 0;j <= cap;j++){
            if(pesos[i] <= j){
                dp[i][j] = max(dp[i - 1][j],dp[i -1][j - pesos[i]] + valores[i]);
            }else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    
    //--------versão otimizada---------
    vector<ll> dp_(cap+1,0);
    for (ll i = 0; i < n; i++)
    {
        for(ll j = cap;j >= pesos[i];j--){
            dp_[j]= max(dp_[j],dp_[j - pesos[i]] + valores[i]);
        }
    }
    
    // for(int i=0;i<=n;i++){
    //     for(int j=0;j<=cap;j++){
    //         cout << dp[i][j] << ' ';
    //     }
    //     cout << '\n';
    // }
    
    cout << dp[n][cap] << '\n';
 
    int i = n,j=cap;
    while(j > 0 && i > 0){
       if(dp[i - 1][j] != dp[i][j]){
            cout << valores[i] << ' ';
            j -= pesos[i];
        }
        i--;
    }
    cout << '\n';
       
    cout << sacola(dp,pesos,valores,n,cap) << '\n';
    cout << dp_[cap];
    return 0;
}