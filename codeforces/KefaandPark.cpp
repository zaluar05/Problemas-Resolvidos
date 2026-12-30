#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int INF = -1e9;
using ll = long long;

void dfs(int node, int parent, vector<vector<int>>& adj, vector<int>& pos_gatos, int m, int cont_gatos, int& ans){
    if(pos_gatos[node]){
        cont_gatos++;
    }else{
        cont_gatos = 0;
    }

    if(cont_gatos > m){
        return;
    }

    //pai esta sempre na lista
    bool folha = true;
    for(int i = 0; i < adj[node].size();i++){
        if(adj[node][i] != parent){
            folha = false;
            dfs(adj[node][i], node, adj, pos_gatos, m, cont_gatos, ans);
        }
    }

    if(folha){
        ans++;
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  int n,m;
  cin >> n >> m;

  vector<int> pos_gatos(n + 1,0);
  for(int i = 1; i <= n;i++){
    int ent;
    cin >> ent;
    if(ent){
        pos_gatos[i] = 1;
    }
  }

  vector<vector<int>> adj(n + 1);

  for(int i = 0; i < n - 1;i++){
    int no_entrada,no_saida;
    cin >> no_entrada >> no_saida;
    adj[no_entrada].push_back(no_saida);
    adj[no_saida].push_back(no_entrada);
  }

   cout << "gatos: ";
   for(int i = 0; i < n + 1;i++){
     cout << pos_gatos[i] << ' ';
   }
   cout << '\n';

   for(int i = 0; i < n + 1;i++){
     cout << "no - " << i << ": --- ";
     for(int j = 0;j < adj[i].size();j++){
         cout << adj[i][j] << ' ';
     }
     cout << '\n';
   }

  int ans = 0;
  dfs(1, -1, adj, pos_gatos, m, 0, ans);
  cout << ans << '\n';
  return 0;
}