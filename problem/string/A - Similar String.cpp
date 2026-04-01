#include <bits/stdc++.h>
using namespace std;


int main(){
   int n;
   cin>> n;
   char arr[n+1];
   cin>> arr;
   char temp[n+1];
   cin>> temp;
   
   for(int i=0;i<n;i++){
    if(arr[i]!=temp[i]){
      if(arr[i] =='1' && temp[i] =='l' ){
        continue;
        
      }
      else if(arr[i] =='l' && temp[i] =='1'){
           continue;
      }
      else if(arr[i] =='0' && temp[i] =='o'){
          continue;
        
      }
      else if(arr[i] =='o' && temp[i] =='0'){
           continue;
      }
      else{
        cout<< "No"<< endl;
        return 0;
      }
    }
   }
   cout << "Yes" << endl;
}