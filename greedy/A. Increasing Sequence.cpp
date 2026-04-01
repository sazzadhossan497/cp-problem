#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--)
  { 
    int n;
    cin >>n;
    int arr[n];
    for(int i=0;i<n;i++){
      cin >>arr[i];
    }
    int arr1[n];
      if(arr[0] -1 != 0 ) arr1[0] = 1;
      else arr1[0] = 2;
    
    for(int i=1;i<n;i++){
      if(arr1[i-1]+1 != arr[i]) arr1[i] = arr1[i-1]+1;
      else arr1[i] = arr1[i-1]+2;
    }

    cout << arr1[n-1] <<endl;


  }
}