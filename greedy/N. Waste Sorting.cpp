#include<bits/stdc++.h>
using namespace std;
int main(){

  int t;
  cin >> t;
  while(t--){
    int c1,c2,c3,a1,a2,a3,a4,a5;
    cin >> c1 >>c2 >>c3;
    cin >> a1>>a2 >>a3 >>a4 >>a5;
    if(c1 >= a1 && c2>= a2 ){

      int x = abs(a1+a4-c1);
    int y = abs(a2+a5-c2);
    if(c3-a3 >=x){
      c3 = abs(a3-x);
      if(c3>= y){
      cout <<"YES" <<endl;
    }
    }
    else{
      cout << "NO"<<endl;
    }
     
    }
    else cout <<"NO" <<endl;
    

  }

}