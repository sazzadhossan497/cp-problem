#include <bits/stdc++.h>
using namespace std;

int main(){
 int n;
 cin >> n;
 int arr[7*n+1];
 int ans = 0;
 for(int i=1;i<=7*n;i++){
  cin >> arr[i];
  ans += arr[i];
  if(i%7 == 0){
    cout << ans << endl;
    ans = 0;
  }
 

 }


}