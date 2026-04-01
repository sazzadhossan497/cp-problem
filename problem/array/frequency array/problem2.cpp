#include <bits/stdc++.h>
using namespace std;


int main(){
  int n;
  cin >> n;
  int arr[4*n-1];
  for(int i=0;i<4*n-1;i++){
    cin >> arr[i];
  }
  int farr[n+1] = {};
  for(int i=0;i<4*n-1;i++){
    farr[arr[i]]++;
  }
  for(int i=1;i<=n;i++){
    if(farr[i] != 4){
      cout << i << endl;
    }
  }


}