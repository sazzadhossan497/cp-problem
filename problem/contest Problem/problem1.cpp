#include<bits/stdc++.h>
using namespace std;

int main(){
 int p,q,x,y;
 cin >> p >> q;
 cin >> x >> y;
 if(x >= p && x<=99+p ){
  if(y >=q && y<=99+q){
    cout << "Yes";
  }
  else {
    cout << "No";
  }
 }
 else cout << "No";
  
}