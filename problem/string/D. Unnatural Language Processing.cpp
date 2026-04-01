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

   char temp[n+1];
   for(int i=0;i<n;i++){
    if(arr[i] == 'a' || arr[i] =='e'){
      temp[i] = 'V';
    }
    else{
      temp[i] = 'C';
    }
   }

   for(int i=0;i<n;i++){
    if(i+2 == n){
      cout << arr[i] << arr[i+1] ;
      break;
    }
    else if(i+2==n-1){
        cout << arr[i] << arr[i+1] << arr[i+2];
        break;
    }
    if(temp[i+3] == 'V'){
      cout << arr[i] << arr[i+1] << '.' ;
      i++;
    }
    else{
      cout << arr[i] << arr[i+1] << arr[i+2] << '.' ;
      i+=2;
    }
    
   }
   cout << endl;
}
}