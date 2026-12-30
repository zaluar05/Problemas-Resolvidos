#include <bits/stdc++.h>
#include <vector>
using namespace std;
using ll = long long;

ll pa(ll n) { return (n * (1 + n)) / 2; }
int main(int argc, char *argv[]) {
  ll t;
  cin >> t;
  while (t--) {
    ll n, k, q;
    cin >> n >> k >> q;
    vector<ll> vet(n);
    for (ll i = 0; i < n; i++) {
      cin >> vet[i];
    }
    ll total_opcoes = 0;
    ll i = 0;
    while (i < n) {
      if (vet[i] > q) {
        i++;
        continue;
      }
      ll j = i;
      while (j < n && vet[j] <= q) {
        j++;
      }
      ll L = j - i;
      if (L >= k) {
        total_opcoes += pa(L - k + 1);
      }
      i = j;
    }
    cout << total_opcoes << "\n";
  }
  return 0;
}
