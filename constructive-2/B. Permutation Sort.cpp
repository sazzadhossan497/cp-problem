#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++){
      cin >>arr[i];
    }
    bool istrue = true;
    for(int i=0;i<n;i++){
      if(arr[i] != i+1) istrue = false;
    }
    int x=0,y=0;
    if(istrue) cout << 0 << endl;
    else{
      for(int i=0;i<n;i++){
         if(arr[i] == 1) x = i+1;
         if(arr[i] ==n) y=i+1;
    }
    if(x==1 || y==n) cout << 1 << endl;
    else if(x==n && y==1) cout << 3 <<endl;
    else cout << 2 << endl;
      
    }


  }
}