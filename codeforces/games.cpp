#include <bits/stdc++.h>
#include <ios>
#include <vector>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;

  vector<int> h(n);
  vector<int> v(n);

  for (int i = 0; i < n; i++) {
    cin >> h[i] >> v[i];
  }

  int cont = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      if (i == j) {
        continue;
      }
      if (h[i] == v[j]) {
        cont++;
      }
    }
  }
  cout << cont << '\n';
}
