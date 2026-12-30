#include <bits/stdc++.h>
using namespace std;

bool all(string &s) {
  for (int i = 0; i < s.size(); i++) {
    if (islower(s[i])) {
      return false;
    }
  }
  return true;
}
bool apenas_pri(string &s) {
  if (!islower(s[0])) {
    return false;
  }
  for (int i = 0; i < s.size(); i++) {
    if (i != 0 && islower(s[i])) {
      return false;
    }
  }
  return true;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  string s;
  cin >> s;

  if (all(s) || apenas_pri(s)) {
    for (int i = 0; i < s.size(); i++) {
      if (isupper(s[i])) {
        s[i] = tolower(s[i]);
      } else {
        s[i] = toupper(s[i]);
      }
    }
  }
  cout << s << '\n';
}
