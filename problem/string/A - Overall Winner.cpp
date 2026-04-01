#include <bits/stdc++.h>
using namespace std;


int main(){
   
  int n;
  cin >> n;
  char arr[n+1];
  for(int i=0;i<n;i++){
    cin >>arr[i];
  }
  
  int fre[5];
  for(int i=0;i<2;i++){
    fre[i] = 0;
  }
  for(int i=0;i<n;i++){
    if(arr[i]== 'A'){
      fre[0]++;
    }
    else{
      fre[1]++;
    }
  }

  if(fre[0] > fre[1]){
    cout << 'A' <<endl;
  }
  else if(fre[0] == fre[1]){
    if(arr[n-1] == 'A') cout << 'T' <<endl;
    else  cout << 'A' <<endl;

  }
  else{
    cout << 'T' <<endl;
  }
}