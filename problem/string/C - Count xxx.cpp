#include <bits/stdc++.h>
using namespace std;


int main(){
  int n;
  cin >> n;
  char a[n+1];
  for(int i=0;i<n;i++) cin >> a[i];

  int fre[30];
  for(int i=0;i<30;i++) fre[i] = 0;
   int ans =1;
  for(int i=0;i<n;i++){
    if(a[i] == a[i+1]){
      ans++;
    }
    else{
      ans = 1;
    }
    fre[a[i]-'a'] = max(ans,fre[a[i]-'a']);
     
  }
  int result = 0;
  for(int i=0;i<30;i++) {
    if(fre[i] != 0){
      result += fre[i];
    }
  }
  cout << result << endl;

}