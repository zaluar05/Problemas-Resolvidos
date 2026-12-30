#include <bits/stdc++.h>
#include <cmath>
#include <vector>
using namespace std;
using ll = long long;
int main(int argc, char *argv[]) {
  ll n = -1;
  while (cin >> n && n != 0) {
    vector<pair<ll, ll>> coordenadas(n);
    for (ll i = 0; i < n; i++) {
      ll x, y;
      cin >> x >> y;
      coordenadas[i] = {x, y};
    }
    ll sum = 0;
    for (ll i = 0; i < n; i++) {
      auto p1 = coordenadas[i];
      for (ll j = 0; j < n; j++) {
        if (j == i) {
          continue;
        }
        auto p2 = coordenadas[j];
        ll dx = p1.first - p2.first;
        ll dy = p1.second - p2.second;
        ll dist = (dx * dx) + (dy * dy);
        for (ll k = 0; k < n; k++) {
          if (k == j || k == i) {
            continue;
          }
          auto p3 = coordenadas[k];
          ll dx2 = p1.first - p3.first;
          ll dy2 = p1.second - p3.second;
          ll dist2 = (dx2 * dx2) + (dy2 * dy2);
          ll dx3 = p2.first - p3.first;
          ll dy3 = p2.second - p3.second;
          ll dist3 = (dx3 * dx3) + (dy3 * dy3);
          if ((dist2 == dist || dist3 == dist) &&
              (dist != dist2 || dist2 != dist3)) {
            sum += 1;
          }
        }
      }
    }
    cout << sum / 4 << '\n';
  }
  return 0;
}
