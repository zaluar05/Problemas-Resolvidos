#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
int main(int argc, char *argv[]) {
  int n, k;
  cin >> n >> k;
  vector<int> vet(n);
  for (int i = 0; i < n; i++) {
    cin >> vet[i];
  }
  int maior;
  int sum = 0;
  for (int i = 0; i <= n - k; i++) {
    maior = vet[i];
    for (int j = 1; j < k; j++) {
      maior = max(maior, vet[i + j]);
    }
    sum += maior;
  }
  cout << sum << '\n';
  return 0;
}
