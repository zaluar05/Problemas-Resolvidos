#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
  string num, res = "";
  cin >> num;
  for (ll i = num.size() - 1; i >= 0; i--) {
    if (9 - (num[i] - '0') < num[i] - '0') {
      res += (9 - (num[i] - '0') + '0');
    } else {
      res += num[i];
    }
  }
  reverse(res.begin(), res.end());
  cout << res << '\n';
}
