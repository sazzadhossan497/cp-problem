#include <bits/stdc++.h>
using namespace std;

int main(){
  int t;
  cin >> t;
  while(t--){

    int n;
  cin >> n;
  char arr[n+1];
  for(int i=0;i<n;i++) cin >> arr[i];

  int fre[30];
  for(int i=0;i<26;i++){
    fre[i] = 0;
  }
  for(int i=0;i<n;i++){
    int x =arr[i]-65;
    fre[x]++;
  }
   int ans =0;
  for(int i=0;i<26;i++){
    if(fre[i] !=0){
      if(fre[i] >= i+1){
         ans ++;
      }
    }
  }
  cout << ans << endl;


  }

  

   
}