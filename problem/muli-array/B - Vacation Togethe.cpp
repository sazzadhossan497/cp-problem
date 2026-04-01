#include<bits/stdc++.h>
using namespace std;

int main(){

  char arr[101];
  cin >> arr;
  int len = strlen(arr);

  int mx = 0;
  int cnt = 0;
  for(int i = 0;i<len;i++){
    if(arr[i] == 'o'){
      cnt++;
      if(i == len-1){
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