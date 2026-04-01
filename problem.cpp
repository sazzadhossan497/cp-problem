#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while(t--){
  int n;
  cin >> n;
  vector<char>v(n);
  for(auto& x:v){
    cin >> x;
  }
  for(int i=1;i<n-1;i++){
    if(v[i] == '0' && (v[i+1]=='1' && v[i-1]=='1')){
      v[i] = '1';
    } 
  }
  int coun = count(v.begin(), v.end(), '1');

  for(int i=1;i<n-1;i++){
    if(v[i] == '1' && (v[i+1]=='1' && v[i-1]=='1')){
      v[i] = '0';
    } 
  }
  int coun1 = count(v.begin(), v.end(), '1');
  cout << coun1 << " " << coun << endl;
  }



}