#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//arvore binária tradicional
typedef struct No{
    int valor;
    No* dir;
    No* esq;
}No;

void inserir(No*& raiz, int x){ //passar a raiz por referencia
    if(raiz == nullptr){
        No* novo = new No;
        novo->valor = x;
        novo->dir = nullptr;
        novo->esq = nullptr;
        raiz = novo;
        return;
    }
    if(raiz->valor > x){
        inserir(raiz->esq,x);
    }else{
        inserir(raiz->dir,x);
    }
}

void printa_Pos(No* raiz,bool &prim){
    if(raiz == nullptr){
        return;
    }
    printa_Pos(raiz->esq,prim);
    printa_Pos(raiz->dir,prim);
    if(prim){
        cout << raiz->valor;
        prim = false;
    }else{
        cout << ' ' << raiz->valor;
    }
}
void printa_Pre(No* raiz,bool &prim){
    if(raiz == nullptr){
        return;
    }
    if(prim){
        cout << raiz->valor;
        prim = false;
    }else{
        cout << ' ' << raiz->valor;
    }
    printa_Pre(raiz->esq,prim);
    printa_Pre(raiz->dir,prim);
}void printa_In(No* raiz,bool &prim){
    if(raiz == nullptr){
        return;
    }
    printa_In(raiz->esq,prim);
    if(prim){
        cout << raiz->valor;
        prim = false;
    }else{
        cout << ' ' << raiz->valor;
    }
    printa_In(raiz->dir,prim);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int casos;
    cin >> casos;
    for(int j = 1; j <= casos ; j++){
        int qtd;
        cin >> qtd;
        int raiz_val;
        cin >> raiz_val;
        No* root = nullptr;
        inserir(root,raiz_val);
        for(int i = 0;i < qtd - 1;i++){
            int ent;
            cin >> ent;
            inserir(root,ent);
        }
        bool prim = true;
        cout << "Case " << j << ':' << '\n';
        cout << "Pre.: "; 
        printa_Pre(root,prim);
        cout << '\n';
        prim = true;

        cout << "In..: "; 
        printa_In(root,prim);
        cout << '\n';
        prim = true;

        cout << "Post: "; 
        printa_Pos(root,prim);
        cout << '\n';
        cout << '\n';
    } 
}