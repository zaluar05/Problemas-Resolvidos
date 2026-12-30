#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int INF = 1e9;
using ll = long long;


ll rec(vector<ll> &dp,vector<ll>&pedras,ll n){
    if(n == 0) return 0;
    if(n == 1) return abs(pedras[1] - pedras[0]);
    if(dp[n] != LLONG_MAX) return dp[n];
    dp[n] = min(rec(dp,pedras,n-1) + abs(pedras[n] - pedras[n-1]),
                rec(dp,pedras,n-2) + abs(pedras[n] - pedras[n-2]));
    return dp[n];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n;
    cin >> n;
    vector<ll> pedras(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> pedras[i];
    }
    vector<ll> dp(n+1,LLONG_MAX);
    
    // dp[0] = 0;
    // dp[1] = abs(pedras[1] - pedras[0]);
    // for(ll i = 2; i < n;i++){
    //     for(ll p : {i - 1, i - 2}){
    //         dp[i] = min(abs(pedras[i] - pedras[p]) + dp[p],dp[i]);
    //     }
    // }
    
    for(auto m : dp){
        cout << m << '\n';
    }
    cout << rec(dp,pedras,n-1) << '\n';
    cout << dp[n - 1];
}