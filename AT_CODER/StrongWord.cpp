#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int INF = 1e9;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string ent;
    cin >> ent;
    string res = ent[0] == ent[ent.size() - 1] ? "Yes" : "No";
    cout << res << '\n';
    return 0;
}