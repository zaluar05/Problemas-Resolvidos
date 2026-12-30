#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int maxArea(vector<int> &height) {
    int n = height.size();
    if (n <= 1) {
      return 0;
    }
    int i = 0, j = n - 1;
    int best = 0;
    while (i != j) {
      int menor = min(height[i], height[j]);
      int capacidade = (j - i) * menor;
      best = max(best, capacidade);
      if (height[i] < height[j]) {
        i++;
      } else {
        j--;
      }
    }
    return best;
  }
};
