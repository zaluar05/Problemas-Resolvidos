#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int INF = 1e9;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    vector<string> s;
    int n,maior = 0;
    cin >> n;

    for(int i = 0; i < n;i++){
        string ent;
        cin >> ent;
        int tam = ent.size();
        maior = max(maior,tam);
        s.push_back(ent);    
    }
    for(auto palavra : s){
        if(maior - palavra.size() != 0){
            for(int i = 0; i < (maior - palavra.size()) / 2;i++){
                cout << '.';
            }
            cout << palavra;
            for(int i = 0; i < (maior - palavra.size()) / 2;i++){
                cout << '.';
            }
            cout << '\n';
        }else{
            cout << palavra << '\n';
        }
    }
    return 0;
}