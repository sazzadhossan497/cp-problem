#include <bits/stdc++.h>
using namespace std;

int main(){
  int n,m;
  cin >> n >> m;
  char a[n+1] , b[m+1];
  for(int i=0;i<n;i++) cin >> a[i];
  for(int i=0;i<m;i++) cin >> b[i];
  int prefix = 1;

  for(int i=0;i<n;i++){
    if(a[i] != b[i]){
      prefix = 0;
      break;
    }
  } 
  int suffix = 1;
  for(int i=m-n,j=0;i<m;i++,j++){
    if(a[j] != b[i]){
      suffix = 0;
      break;
    }
  }

  if(prefix && suffix) cout << 0 << endl;
  else if(prefix && !suffix) cout << 1 << endl;
  else if(!prefix && suffix) cout << 2 << endl;
  else cout << 3 << endl;


   
}