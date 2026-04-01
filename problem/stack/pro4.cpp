#include<bits/stdc++.h>
using namespace std;

void solve(){

  string s;
  cin >> s;
  stack<string> b;
  stack<string>f;
  b.push("http://www.lightoj.com/");
  while( s != "QUIT"){
    if(s == "VISIT"){
      string c;
      cin >> c;
      b.push(c);
      cout << c << endl;
    }
    if(s == "BACK" ){


    }
    if(s == "FORWARD"){

    }
  }
}

int main(){

  int t;
  cin >> t;
  while(t--){

    solve();
  }

  


}