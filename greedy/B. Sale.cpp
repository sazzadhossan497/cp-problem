#include<bits/stdc++.h>
using namespace std;
int main(){

  int t;
  cin >> t;
  while(t--){
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++){
      cin >>a[i];
    }
    int fre[n+1];
    for(int i=1;i<=n;i++){
      fre[i] = 0;
    }
    int x = 0;
    for(int i=0;i<n;i++){
      if(i+1 == a[i]) x++;
    }

    int ans = 0;
    for(int i=0;i<n;i++){
      if(fre[i] == 1) break;
      else{
        fre[a[i]-1] = 1;
        ans++ ;
      }
      
    }
    cout << max(ans,x) <<endl;


    
   



  }
 



}
