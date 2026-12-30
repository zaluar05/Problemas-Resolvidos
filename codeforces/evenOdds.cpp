#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(int argc, char *argv[]) {
  ll n, idx;
  cin >> n >> idx;
  if (n % 2 == 0) {
    if (idx > n / 2) {
      cout << idx - (n / 2 - (idx - n / 2)) << '\n';
    } else {
      cout << 2 * idx - 1 << '\n';
    }
  } else {
    if (idx > n / 2 + 1) {
      cout << idx - ((n / 2 + 1) - (idx - (n / 2 + 1))) << '\n';
    } else {
      cout << 2 * idx - 1 << '\n';
    }
  }
  return 0;
}
