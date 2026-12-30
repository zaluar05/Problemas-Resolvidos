#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  ll n;
  cin >> n;
  vector<ll> vet(n+1);
  for(ll i = 1; i <= n; i++){
    cin >> vet[i];
  }
  bool reverso = false;
  ll idx_ini = -1,idx_fim = -1;
  for(ll i = 1; i <= n - 1;i++){
    if(vet[i + 1] != vet[i] + 1 && !reverso){
        idx_ini = i;
        reverso = true;
    }
    if(reverso){
        if(i == vet[idx_ini] || i == n - 1){
            reverso = false;
            idx_fim = i;
        }
        else if(vet[i + 1] != vet[i] - 1){
            cout << "no\n";
            return 0;
        }
    }
  }
  cout << "yes\n";
  cout << idx_ini << ' ' << idx_fim << '\n';
  return 0;
}