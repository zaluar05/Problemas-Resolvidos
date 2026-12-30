#include "bits/stdc++.h"
#include <iostream>
using namespace std;
using ll = long long;

int main(int argc, char *argv[]) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  while (n--) {
    int num;
    cin >> num;
    if ((num - 1) % 3 == 0 || (num + 1) % 3 == 0) {
      cout << "First\n";
    } else {
      cout << "Second\n";
    }
  }
  return 0;
}
