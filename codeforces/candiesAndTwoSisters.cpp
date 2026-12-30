#include <bits/stdc++.h>
#include <ios>
#include <iostream>
using namespace std;
using ll = long long;
int main(int argc, char *argv[]) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  ll t;
  cin >> t;
  while (t--) {
    ll num;
    cin >> num;
    if (num < 2) {
      cout << 0 << '\n';
      continue;
    }
    if (num == 3) {
      cout << 1 << '\n';
      continue;
    }
    if (num % 2 == 0) {
      cout << num / 2 - 1 << '\n';
    } else {
      cout << num / 2 << '\n';
    }
  }
  return 0;
}
