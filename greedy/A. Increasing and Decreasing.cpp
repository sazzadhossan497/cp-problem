#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--)
  { 
    int x,y,n;
    cin >>x>>y>>n;
    int arr[n];
    arr[0] = x;
    arr[n-1] =y;
    int a = 1;
    for(int i=n-2;i>0;i--){
      arr[i] = arr[i+1]-a;
      a+=1;
    } 
    int b = arr[1] - arr[0];
    if(b<n-1){
      cout << -1 ;
    }
    else{
      for(int i=0;i<n;i++){
      cout << arr[i] << " ";
    }

    }
    
    cout << endl;



  }
}