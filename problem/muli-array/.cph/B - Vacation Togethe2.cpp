#include<bits/stdc++.h>
using namespace std;

int main(){

int r,c;
cin >> r >>c;
char arr[r][c];

for(int i=0;i<r;i++){
  for(int j=0;j<c;j++){
    cin >> arr[i][j];
  }
}

int fre[c];
for(int i=0;i<c;i++){
  int cnt = 0;
  for(int j=0;j<r;j++){
    if(arr[j][i] == 'o'){
       cnt++;
    }
  }
  if(cnt ==r){
     fre[i] = 1;
  }
  else{
    fre[i] = 0;
  }
}
int mx = 0;
int cnt = 0;
for(int i=0;i<c;i++){
 if(fre[i] == 1){
      cnt++;
      if(i == c-1){
        mx = max(mx,cnt);
      }
    }
    else{
      mx = max(mx,cnt);
      cnt = 0;
    }

}
cout << mx << endl;

 

}