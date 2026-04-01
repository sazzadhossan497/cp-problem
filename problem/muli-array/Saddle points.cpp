#include <bits/stdc++.h>
using namespace std;


int main(){

  int n,m;
  cin >> n >> m;
  int arr[n][m];
  for(int i=0;i<n;i++){
    for(int j = 0;j<m;j++){
      cin >> arr[i][j];
    }
  }
  int minrow[n],maxcol[m];
  for(int i=0;i<n;i++){
    minrow[i] = 2000;
    for(int j = 0;j<m;j++){
     minrow[i] = min(arr[i][j],minrow[i]);
    }
  }
   
   for(int i=0;i<m;i++){
    maxcol[i] = -2000;
    for(int j = 0;j<n;j++){
     maxcol[i] = max(arr[j][i],maxcol[i]);
    }
  }
  
   int cnt = 0;
   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      if(minrow[i] == maxcol[j]){
         cnt++;
      }
    }
   }

   cout << cnt << endl;
  

}