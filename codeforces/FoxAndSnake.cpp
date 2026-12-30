#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int a,b;
  cin >> a >> b;
  int i = 0;
  bool dir = true;
  while (i < a)
  {
    if(i % 2 == 0){
        for(int j = 0; j < b;j++){
            cout << '#';
        }
        cout << '\n';
        i++;
    }else{
        if(!dir){
            cout << '#';
            for(int j = 0;j< b - 1;j++){
                cout << '.';
            }
            cout << '\n';
            dir = true;
            i++;
        }else{
            for(int j = 0;j< b - 1;j++){
                cout << '.';
            }
            cout << '#' << '\n';
            dir = false;
            i++;
        }
    }
  }
  return 0;
}