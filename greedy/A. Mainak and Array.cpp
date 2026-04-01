#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
      int n;
      cin >> n;
      int arr[n];
      for(int i=0;i<n;i++){
        cin >> arr[i];
      }
      int ans = arr[n-1]-arr[0];
      for(int i=1;i<n;i++){
        int temp = arr[i] - arr[0];
        ans = max(ans,temp);
      }
      for (int i = 0; i < n - 1; i++) {
            int temp = arr[n - 1] - arr[i];
            ans = max(ans,temp);
        }
      for (int i = 1; i < n; i++) {
            int temp = arr[i - 1] - arr[i];
            ans = max(ans,temp);
        }
        cout <<ans<<endl;


      
      
  }
}