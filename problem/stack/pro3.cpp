#include<bits/stdc++.h>
using namespace std;

int main(){

  string s;
  cin >> s;
  stack <char> st;
  bool valid  =  true;

  for(char c:s){
    if(c == '(' ||c == '{' ||c == '['){
      st.push(c);
    }
    else{
      if(st.empty()){
        valid  = false;
        break;
      }
      else{
        if(c == ')' && st.top() != '(') valid = false;
        if(c == '}' && st.top() != '{') valid = false;
        if(c == ']' && st.top() != '[') valid = false;
        st.pop();

        if(!valid) break;
      }
    }

  }
  if(!st.empty()) valid = false;

  if(valid) cout << "YES\n";
  else cout << "NO\n";






}