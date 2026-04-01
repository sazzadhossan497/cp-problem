#include <bits/stdc++.h>
using namespace std;


int main(){
   char a[1000005];
   cin >> a;
   int len = strlen(a);
   int fre[30];
  for(int i=0;i<30;i++) fre[i] = 0;
  for(int i=0;i<len;i++){
    fre[a[i]-'A']++;
  }
  int flag = 1;
  int ind = 0,cnt =0;
  if(len%2 == 0){
    for(int i=0;i<26;i++){
      if(fre[i] !=0 ){
         if(fre[i]%2 !=0){
             flag = 0;
             break;
         }
      }
    }
    if(flag){
      for(int i=0;i<26;i++){
        for(int j=0;j<fre[i]/2;j++){
          cout << char(i+'A');
        }
      }
      for(int i=25;i>=0;i--){
        for(int j=0;j<fre[i]/2;j++){
          cout << char(i+'A');
        }
      }

    }
    else{
      cout << "NO SOLUTION" <<endl;

    }

  }
  else{
    for(int i=0;i<26;i++){
    
      if(fre[i] !=0 ){
         if(fre[i]%2 ==1){
             ind =i;
             cnt++;
         }
      }
    }
    if(cnt == 1){

      for(int i=0;i<26;i++){
        for(int j=0;j<fre[i]/2;j++){
          if(i!= ind) cout << char(i+'A');
        }
      }
      
      for(int j=0;j<fre[ind];j++){
          cout << char(ind+'A');
        }
      
      
      for(int i=25;i>=0;i--){
        for(int j=0;j<fre[i]/2;j++){
          if(i!= ind) cout << char(i+'A');
        }
      }


    }
    else{
      cout << "NO SOLUTION" <<endl;
    }

  }
}