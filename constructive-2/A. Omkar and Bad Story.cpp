#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    int istrue = true;
    for(int i=0;i<n;i++){
      int x;
      cin >> x;
      if(x<0) istrue = false;
    }
    if(istrue){
      cout << "YES" << endl;
      cout << 101 << endl;
      for(int i=0;i<=100;i++){
        cout << i << " ";

      }

    }
    else{
      cout << "NO" ;
    }
    cout << endl;

  }
}