#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
using ll = long long;
const int mxN = (1e5+1) * 5;


/*
isso aqui é para se lidar com conjuntos disjuntos, ou seja,
para lidar com um conjunto de elementos que estão divididos em 
vários subconjuntos, onde cada elemento pertence a exatamente um subconjunto. 
Ele é útil para resolver problemas relacionados a conexões, agrupamentos 
e componentes conectados.

tem funções para criar um novo conjunto, encontrar o representante do conjunto que contém um elemento
(ou seja o index do conjunto), para unir dois conjuntos e obter o tamanho do conjunto que contém um elemento.
*/

ll parent[mxN]; //parent[i] é o pai do elemento i
ll siz[mxN];   // siz[i] é o tamanho do conjunto cujo representante é i
void make_set(ll v) { //função para criar um novo conjunto
    parent[v]=v; siz[v]=1;
}
ll find_set(ll v) {
    return (v==parent[v])?v:parent[v]=find_set(parent[v]); //função para encontrar o representante do conjunto que contém v, com compressão de caminho
}
void union_sets(ll a, ll b) { //função para unir os conjuntos que contêm a e b
    a = find_set(a);
    b = find_set(b);
    if (a == b) return;
    if(siz[a]<siz[b]) swap(a,b);
    parent[b] = a;
    siz[a]+=siz[b]; 
    siz[b]=0; //siz.erase(b);
}
ll get_size(ll v){ //função para obter o tamanho do conjunto que contém v
    return siz[find_set(v)];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,q;
    cin >> n >> q;

    for(int i = 0; i < n;i++){
        make_set(i);
    }

    for(int i = 0; i < q;i++){
        int p_c,no_a,no_b;
        cin >> p_c >> no_a >> no_b;
        if(!p_c){
            union_sets(no_a,no_b);
        }else{
            if(find_set(no_a)==find_set(no_b)){
                cout << 1 << '\n';
            }else{
                cout << 0 << '\n';
            }
        }
    }
    return 0;
}
