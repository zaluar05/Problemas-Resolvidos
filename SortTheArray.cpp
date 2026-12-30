#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;
using ll = long long;
int main() {
  ll n;
  cin >> n;
  vector<ll> vet(n);
  for (ll i = 0; i < n; i++) {
    cin >> vet[i];
  }
  if (n == 2 && vet[0] < vet[1]) {
    cout << "yes\n" << 1 << ' ' << 1 << '\n';
    return 0;
  }
  int idxIni = 1;
  int idxFim = n - 1;
  bool umaReversao = false;
  bool jaTeve = false;
  for (ll i = 1; i < n; i++) {
    if (vet[i - 1] > vet[i] && !umaReversao) {
      idxIni = i - 1;
      umaReversao = true;
    } else if (umaReversao && vet[i - 1] < vet[i]) {
      idxFim = i - 1;
      break;
    }
  }
  reverse(vet.begin() + idxIni, vet.begin() + idxFim + 1);
  for (ll i = 1; i < n - 1; i++) {
    if (vet[i] > vet[i + 1]) {
      cout << "no\n";
      return 0;
    }
  }
  cout << "yes\n"
       << idxIni + 1 << ' ' << (idxFim == n ? idxFim : idxFim + 1) << '\n';
}
