#include <bits/stdc++.h>
#include <iostream>

using namespace std;
using ll = long long;

ll fatorial(ll n) {
  long long fatorial = 1;
  long long MOD = 1e9 + 7; // Módulo padrão

  for (long long i = 1; i <= n; i++) {
    fatorial = (fatorial * i) % MOD;
  }
  return fatorial;
}
int main(int argc, char *argv[]) {
  string s;
  while (cin >> s) {
    map<char, int> mapa;
    for (auto c : s) {
      mapa[c]++;
    }
    ll tam = s.size();
    ll denominador = fatorial(tam);

    for (auto i : mapa) {
      if (i.second > 1) {
        denominador /= fatorial(i.second) % (1e6 + 7);
      }
    }
    cout << denominador << '\n';
  }
  return 0;
}
