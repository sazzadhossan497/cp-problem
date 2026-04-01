#include <bits/stdc++.h>
using namespace std;


int main(){
  int t;
  cin >>t;
  while(t--){
 int n;
  cin >> n;
  char a[n+1];
  for(int i=0;i<n;i++) cin >> a[i];

  int fre[30];
  for(int i=0;i<30;i++) fre[i] = 0;
  for(int i=0;i<n;i++){
    fre[a[i]-'a']++;
  }
  int ind = -1;
  for(int i=0;i<n-1;i++){
    if(a[i] > a[i+1]){
      ind = i;
      break;
  }
  }
  if(ind == -1){
    for(int i=0;i<n-1;i++){
    cout << a[i];
  }
  }
  else{
    for(int i=0;i<ind;i++){
      cout << a[i];
    }
    for(int i=ind+1;i<n;i++){
      cout << a[i];
    }

  }


  cout << endl;
}
}