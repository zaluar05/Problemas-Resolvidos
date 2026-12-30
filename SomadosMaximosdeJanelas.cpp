#include <bits/stdc++.h>
#include <queue>
#include <vector>
using namespace std;

// código errado, a lógica apenas funciona com um deque
int main() {
  int n, k;
  cin >> n >> k;
  vector<int> vet(n);
  for (int i = 0; i < n; i++)
    cin >> vet[i];
  queue<int> fila;
  int sum = 0;
  fila.push(vet[0]);
  for (int i = 1; i < n; i++) {
    if (i < k - 1) {
      if (fila.back() <= vet[i]) {
        fila.push(vet[i]);
      }
    } else {
      if (fila.empty() || fila.back() <= vet[i]) {
        fila.push(vet[i]);
      }
      sum += fila.back();
      fila.pop();
    }
  }
  cout << sum << '\n';
}
