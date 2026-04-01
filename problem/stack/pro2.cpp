#include<bits/stdc++.h>
using namespace std;

int main(){

  string s;
  cin >> s;
  stack <char> st;
  bool valid  =  true;

  for(char c:s){
    if(c == '('){
      st.push(c);
    }
    else{
      if(st.empty()){
        valid  = false;
        break;
      }
      else{
        st.pop();
      }
    }

  }
  if(!st.empty()) valid = false;

  if(valid) cout << "YES\n";
  else cout << "NO\n";






}