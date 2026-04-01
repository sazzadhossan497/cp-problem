#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    if(n==1) {
      cout << 1 << endl << 1 << " " << 2 <<endl;
    }
    else{
      int x = n/2;
      if(n%2==0){
        cout << x << endl;
        int y=1 ,z=3*n;
        for(int i=0;i<x;i++){
          cout << y << " " << z << endl;
          y+=3,z-=3;
        }
      
      }
      else{
        cout << x+1 << endl;
         int y=1 ,z=3*n;
        for(int i=0;i<x+1;i++){
          cout << y << " " << z << endl;
          y+=3,z-=3;
        }
      }
      
    }


  }
}