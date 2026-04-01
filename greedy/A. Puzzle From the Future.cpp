#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  char a[100010],b[100010];
  cin >> t;
  while (t--)
  { 
    int n,t=-1;
    cin >> n;
    cin >> b;
    for(int i=0;i<n;i++){
      if(b[i]-'0'+1 ==t ){
        a[i] = '0';
      }
      else {
        a[i] = '1';
      }
      t = b[i]-'0' + a[i]-'0';
    }
     for(int i=0;i<n;i++){
      cout << a[i] ;
     }
     cout << endl;


  }
}