#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
int main(int argc, char *argv[]) {
  int n;
  cin >> n;
  while (n--) {
    vector<int> v(3);
    cin >> v[0];
    cin >> v[1];
    cin >> v[2];
    sort(v.begin(), v.end());
    cout << v[1] << '\n';
  }
  return 0;
}
