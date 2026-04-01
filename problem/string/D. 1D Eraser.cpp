#include <bits/stdc++.h>
using namespace std;


int main(){
  int t;
  cin >> t;
  while(t--){


  
   int n,k;
   cin >> n >> k;
   char arr[n+1];
   for(int i=0;i<n;i++) cin >> arr[i];
   int ans = 0;

   for(int i=0;i<n;i++){
    if(arr[i] == 'B'){
        ans ++;
        i+=k-1;
    }
   }
   cout << ans << endl;

  }
}