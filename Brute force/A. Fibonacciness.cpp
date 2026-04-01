#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while(t--){
    int arr[5] ={0};
    cin >> arr[0] >> arr[1] >> arr[3] >>arr[4];
    int ans=0;
    for(int i=-99;i<=100;i++){
      int score  = 0;
      arr[2] = i;
      for(int j=2;j<5;j++){
        if(arr[j] == arr[j-2] + arr[j-1]) score++;
      }
      ans = max(ans,score);
    }

    cout << ans <<endl;

  }

}  