#include<bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int>v(n);
  for(int &x:v){
    cin >> x;
  }
  for(int i=0;i<n/2;i+=2){
     int temp = v[i];
     v[i] = v[n-i-1];
     v[n-i-1] = temp;
  }

  for(int i=0;i<n;i++){
    cout << v[i] << " ";
  }




}