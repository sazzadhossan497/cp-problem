#include <bits/stdc++.h>
using namespace std;


int main(){
  int n,p,q,r,s;
  cin >> n >> p >> q >> r >> s;
  int arr[n];
  for(int i=0;i<n;i++){
    cin >> arr[i] ;
  }

  for(int i=0;i<p-1;i++){
    cout << arr[i] << " ";
  }
  for(int i=r-1;i<s;i++){
    cout << arr[i]<< " ";
  }
  for(int i=q;i<r-1;i++){
    cout << arr[i]<< " ";
  }
  for(int i=p-1;i<q;i++){
    cout << arr[i]<< " ";
  }
  for(int i=s;i<n;i++){
    cout << arr[i]<< " ";
  }

  

}