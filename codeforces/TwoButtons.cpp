#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int INF = 1e9;
using ll = long long;

void bfs(ll src,ll target);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  
  int n,m,perf = 0;
  cin >> n >> m;
  
  while(m > n){
    if(m % 2 == 0){
      m /= 2;
    }else{
      m++;
    }
    perf++;
  }
  cout << perf + (n - m) << '\n';
  bfs(n,m);
  return 0;
}
void bfs(ll src, ll target)
{
    const ll MAX = 2 * max(src, target) + 5;
    vector<ll> d(MAX, INF);
    vector<bool> vis(MAX, false);

    queue<ll> q;
    q.push(src);
    d[src] = 0;
    vis[src] = true;

    while(!q.empty())
    {
        ll x = q.front();
        q.pop();

        if(x == target) break;

        // operação 1: multiplicar por 2
        if(x * 2 < MAX && !vis[x * 2])
        {
            vis[x * 2] = true;
            d[x * 2] = d[x] + 1;
            q.push(x * 2);
        }

        // operação 2: subtrair 1
        if(x - 1 >= 0 && !vis[x - 1])
        {
            vis[x - 1] = true;
            d[x - 1] = d[x] + 1;
            q.push(x - 1);
        }
    }

    cout << d[target] << "\n";
}