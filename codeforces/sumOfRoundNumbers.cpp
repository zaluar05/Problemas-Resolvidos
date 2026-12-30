#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(int argc, char *argv[]) {

  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  ll n;
  cin >> n;
  while (n--) {

    string num;
    cin >> num;
    ll contador = 0;
    vector<string> numeros;
    string atual = "";
    for (ll i = num.size() - 1; i >= 0; i--) {
      if (i == num.size() - 1 && num[i] != '0') {
        atual = num[i];
        numeros.push_back(atual);
        atual = "";
        contador++;
        continue;
      }
      if (num[i] != '0') {
        atual += num[i];
        for (ll j = i; j < num.size() - 1; j++) {
          atual += '0';
        }
        numeros.push_back(atual);
        atual = "";
        contador++;
      }
    }
    cout << contador << '\n';
    for (auto i : numeros) {
      cout << i << ' ';
    }
    cout << '\n';
  }

  return 0;
}
