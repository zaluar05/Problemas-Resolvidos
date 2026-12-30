#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll fatorial(ll n) {
  if (n == 0 || n == 1) {
    return 1;
  }
  return n * fatorial(n - 1);
}
int main(int argc, char *argv[]) {
  ll n;
  cin >> n;
  ll combinacao = fatorial(n * n) / (2 * fatorial(n * n - 2));
  ll ataques = 4 * ((n - 1) * (n - 2));
  cout << combinacao - ataques << '\n';
  return 0;
}
