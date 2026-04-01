#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while(t--){
    int n,m;
    cin  >> n >> m;
    char arrx[801],arry[26];
    cin >> arrx >> arry;
    int ans = -1;
    for(int operation = 0; operation<=5; operation++){
      bool issubString = false;
      for(int i=0; i+m <= n;i++){
        bool match = true;
        for(int j=0;j<m;j++){
          if(arrx[i+j] != arry[j]) match = false;
        }
        if(match){
          issubString = true;
          break;
        } 
      }
      if(issubString) {
        ans = operation;
        break;
      }
      if(operation == 5) break;
      for(int i=0;i<n;i++){
        arrx[i+n] = arrx[i];
      }
      n*=2;
      arrx[n] = '\0';

    }
    cout << ans << endl;
  }
}