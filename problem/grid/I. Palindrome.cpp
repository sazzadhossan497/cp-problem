#include<bits/stdc++.h>
using namespace std;

int main(){
  int a,b;
  cin >>a >>b;
  int arr[3][3];
  int x = 1;
  for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
      arr[i][j] = x;
      x++;
  }
  }
  int c,d,e,f;
  for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
      if(arr[i][j] == a) {
        c =i; 
        d=j;
      }
      if(arr[i][j] == b) {
        e=i; 
        f = j;
      }
  }
  }
  if(c == e){
    if(d+1 == f){
      cout << "Yes" << endl;
    }
    else if(f+1 == d){
      cout << "Yes" << endl;
    }
    else{
      cout << "No" << endl;
    }

  }
  else{
    cout << "No" << endl;
  }

}
  
