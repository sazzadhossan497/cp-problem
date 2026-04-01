#include<bits/stdc++.h>
using namespace std;

int main(){

  int n,q;
  cin >> n >> q;

  stack <int> st[n];

  while(q--){
    int ty;
    cin >> ty;
    if(ty == 0){
      int t,x;
      cin >> t >> x;
      st[t].push(x);
    }
    if(ty == 1){
      int t;
      cin >> t;
      if(st[t].empty()) continue;
      cout << st[t].top() << endl;
    }

    if(ty == 2){
      int t;
      cin >> t;
      if(st[t].empty()) continue;
      st[t].pop();
    }
  }





}