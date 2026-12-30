#include <bits/stdc++.h>
#include <iostream>
using namespace std;
using ll = long long;

int main(int argc, char *argv[]) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  ll n;
  cin >> n;
  while (n--) {
    ll a, b, c, s;
    cin >> a >> b >> c;
    s = a + b + c;
    if (s - a == a) {
      cout << "YES\n";
      continue;
    } else if (s - b == b) {
      cout << "YES\n";
      continue;
    } else if (s - c == c) {
      cout << "YES\n";
      continue;
    } else {
      cout << "NO\n";
    }
  }
  return 0;
}
