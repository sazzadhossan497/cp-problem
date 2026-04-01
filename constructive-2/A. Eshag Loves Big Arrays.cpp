#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--)
  {
    char s[1000005];
    cin >>s;
    int len = strlen(s),i;
    for(i=0;i<len;i++){
      if(s[i] == '0') break;
    }
    if(i==len) {
      cout << 0 << endl; 
      continue;
    }
    for(;i<len;i++){
      if(s[i] =='1') break;
    }
    for(;i<len;i++){
      if(s[i] =='0') break;
    }
    if(i==len) cout <<1<< endl;
    else cout << 2 <<endl;


    



  }

}