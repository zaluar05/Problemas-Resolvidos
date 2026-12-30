#include <bits/stdc++.h>
#include <iostream>
using namespace std;
using ll = long long;

int main(int argc, char *argv[]) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n;
  cin >> n;

  vector<int> nums(n);
  for (int i = 0; i < n; i++) {
    cin >> nums[i];
  }
  sort(nums.begin(), nums.end());

  int cont = 0;
  int i = 0;
  int j = n - 1;
  int sum = nums[i] + nums[j];
  bool jj = false;
  bool ii = false;
  bool ambos = true;

  while (i < j) {

    if (ii) {
      sum += nums[i];
      ii = false;
    } else if (jj) {
      sum += nums[j];
      jj = false;
    } else if (ambos) {
      sum = nums[i] + nums[j];
    }

    if (sum < 4) {
      i++;
      if (i == j) {
        cont++;
      }

      ii = true;
      jj = false;
      ambos = false;
    } else if (sum == 4) {
      if (j - 1 == i + 1) {
        cont += 2;
      } else {
        cont++;
      }
      i++;
      j--;
      ii = false;
      jj = false;
      ambos = true;
    } else if (sum > 4) {
      sum -= nums[j];
      cont++;
      j--;
      if (j == i) {
        cont++;
      }
      ii = false;
      jj = true;
      ambos = false;
    }
  }
  if (n == 1) {
    cout << 1 << '\n';
    return 0;
  }
  cout << cont << '\n';
  return 0;
}
