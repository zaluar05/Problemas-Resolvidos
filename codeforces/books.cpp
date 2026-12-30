#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int INF = -1e9;
using ll = long long;
int main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  ll n, t;
  cin >> n >> t;
  vector<ll> minutos(n);
  for (ll i = 0; i < n; i++) cin >> minutos[i];
  
  if(n == 1){
    int res = minutos[0] > t ? 0 : 1;
    cout << res << '\n';
    return 0;
  } 
  
  ll best = 0;
  ll sum = 0,i=0;

  for(ll j = 0; j < n;j++){  
    sum += minutos[j];
    while(sum > t){
      sum -= minutos[i];
      i++;
    }
    best = max(best,j - i + 1);
  }

  cout << best << '\n';
  return 0;
}