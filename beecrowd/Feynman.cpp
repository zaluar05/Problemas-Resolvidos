#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(int argc, char *argv[]) {
  ll n = -1;
  while (cin >> n && n != 0) {
    if (n == 1) {
      cout << 1 << '\n';
      continue;
    }
    ll sum = 0;
    sum += n * n + 1;
    for (int i = 2; i <= n - 1; i++) {
      sum += (n - i + 1) * (n - i + 1);
    }
    cout << sum << '\n';
  }
  return 0;
}
